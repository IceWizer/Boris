#include "matrix.h"
#include <stdexcept>
#include <iostream>
#include <bits/stdc++.h>

template class Matrix<int>;
template class Matrix<float>;

template <typename T>
Matrix<T>::Matrix(int nbRow, int nbCol) : data(nbRow, std::vector<T>(nbCol))
{
}

template <typename T>
bool Matrix<T>::empty() const
{
    return this->data.empty() || this->data[0].empty();
}

template <typename T>
float Matrix<T>::determinant() const
{
    if (this->data.size() != this->data[0].size())
    {
        throw std::invalid_argument("This is not a squared matrix");
    }

    if (this->data.size() == 2)
    {
        return this->at(0, 0) * this->at(1, 1) - this->at(0, 1) * this->at(1, 0);
    }
    else if (this->data.size() == 3)
    {
        const T a = this->at(0, 0);
        const T b = this->at(0, 1);
        const T c = this->at(0, 2);
        const T d = this->at(1, 0);
        const T e = this->at(1, 1);
        const T f = this->at(1, 2);
        const T g = this->at(2, 0);
        const T h = this->at(2, 1);
        const T i = this->at(2, 2);
        return a * e * i + b * f * g + c * d * h - c * e * g - b * d * i - a * f * h;
    }
    else
    {
        throw std::invalid_argument("Not yet implemented");
    }
    return 0;
}

template <typename T>
bool Matrix<T>::isReversible() const
{
    return this->determinant() != 0;
}

template <typename T>
Matrix<T> Matrix<T>::reverse() const
{
    if (this->isReversible() == false)
    {
        throw std::invalid_argument("Matrix is not reversible");
    }

    float reverseDeterminant = 1 / this->determinant();

    Matrix<T> result = Matrix<T>(this->data.size(), this->data.size());

    result.setAt(0, 0, this->at(1, 1) * reverseDeterminant);
    result.setAt(0, 1, -this->at(0, 1) * reverseDeterminant);
    result.setAt(1, 0, -this->at(1, 0) * reverseDeterminant);
    result.setAt(1, 1, this->at(0, 0) * reverseDeterminant);

    return result;
}

template <typename T>
T Matrix<T>::at(int indexRow, int indexCol) const
{
    return this->data[indexRow][indexCol];
}

template <typename T>
Matrix<T> *Matrix<T>::setAt(int indexRow, int indexCol, T value)
{
    this->data[indexRow][indexCol] = value;
    return this;
}

template <typename T>
Matrix<T> Matrix<T>::operator*(const Matrix<T> &a) const
{
    if (this->empty() || a.empty())
    {
        throw std::invalid_argument("Matrix is empty");
    }

    if (this->data[0].size() != a.data.size())
    {
        throw std::invalid_argument(
            "Incompatible dimensions: a.cols (" + std::to_string(this->data[0].size()) +
            ") != b.rows (" + std::to_string(a.data.size()) + ")");
    }

    // Check all rows have consistent sizes
    for (const std::vector<T> &row : this->data)
    {
        if (row.size() != this->data[0].size())
        {
            throw std::invalid_argument("Matrix a has inconsistent row sizes");
        }
    }
    for (const std::vector<T> &row : a.data)
    {
        if (row.size() != a.data[0].size())
        {
            throw std::invalid_argument("Matrix b has inconsistent row sizes");
        }
    }

    // Initialize result matrix with zeros
    Matrix result = Matrix(this->data.size(), a.data[0].size());

    for (size_t i = 0; i < this->data.size(); ++i)
    {
        for (size_t j = 0; j < a.data[0].size(); ++j)
        {
            for (size_t k = 0; k < a.data.size(); ++k)
            {
                result.data[i][j] += this->data[i][k] * a.data[k][j];
            }
        }
    }

    return result;
}

template <typename T>
Matrix<T> Matrix<T>::operator%(const int &a) const
{
    if (a == 0)
    {
        throw std::invalid_argument("Modulo by zero");
    }

    if (std::is_same<T, int>::value == false)
    {
        throw std::invalid_argument("Cannot mod with float");
    }

    Matrix<T> result = Matrix<T>(this->data.size(), this->data[0].size());
    for (int i = -1; ++i < result.data.size();)
    {
        for (int j = -1; ++j < result.data[i].size();)
        {
            result.setAt(i, j, (int)this->at(i, j) % a);
        }
    }

    return result;
}

template <typename T>
void Matrix<T>::print() const
{
    for (size_t i = -1; ++i < this->data.size();)
    {
        for (size_t j = -1; ++j < this->data[i].size();)
        {
            std::cout << this->data[i][j] << " ";
        }
        std::cout << std::endl;
    }
}