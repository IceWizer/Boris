//
// Created by flori on 1/09/2025.
//

#ifndef CESAR_MATRIX_H
#define CESAR_MATRIX_H

#include <iostream>
#include <vector>

template <typename T>
class Matrix
{
public:
    Matrix(int nbRow, int nbCol);

    bool empty() const;
    float determinant() const;
    bool isReversible() const;
    Matrix<T> reverse() const;

    T at(int indexRow, int indexCol) const;
    Matrix<T> *setAt(int indexRow, int indexCol, T value);

    Matrix<T> operator*(const Matrix<T> &a) const;
    Matrix<T> operator%(const int &a) const;

    void print() const;

private:
    std::vector<std::vector<T>> data;
};

#endif // CESAR_MATRIX_H
