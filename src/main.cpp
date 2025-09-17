#include <iostream>
#include <string>
#include <vector>

#include "math/matrix.h"

void hillCipher()
{
    Matrix<int> key = Matrix<int>(2, 2);

    key.setAt(0, 0, 3);
    key.setAt(0, 1, 5);
    key.setAt(1, 0, 6);
    key.setAt(1, 1, 17);

    key.print();

    std::cout << "Determinant: " << key.determinant() << std::endl;

    Matrix<int> firstPair = Matrix<int>(2, 1);

    firstPair.print();

    firstPair.setAt(0, 0, 19);
    firstPair.setAt(1, 0, 4);

    firstPair.print();

    Matrix<int> firstPairEncryped = (key * firstPair);

    firstPairEncryped.print();

    firstPairEncryped = firstPairEncryped % 26;

    firstPairEncryped.print();
}

// int main(int argc, const char * argv[]) {
//     std::string toCipher = argv[1];
//
//     // Cipher each character in the string
//     for (char c : toCipher) {
//         c = Cesar::cesarCipher(c);
//     }
//
//     std::cout << toCipher << std::endl;
//     return 0;
// }

// int main(int argc, const char * argv[]) {
//     std::string toCipher = argv[1];
//     std::string key = argv[2];

//     std::cout << Vigenere::vigenereCipher(toCipher, key) << std::endl;
//     return 0;
// }

// int main()
// {
//     Matrix a = Matrix(2, 2);
//     Matrix b = Matrix(2, 2);

//     a.setAt(0, 0, 1);
//     a.setAt(1, 0, 0);
//     a.setAt(0, 1, 0);
//     a.setAt(1, 1, 2);

//     b.setAt(0, 0, 28);
//     b.setAt(1, 0, 36);
//     b.setAt(0, 1, 77);
//     b.setAt(1, 1, 32);

//     Matrix result = a * b;
//     Matrix reversedA = a.reverse();
//     Matrix reversedB = b.reverse();

//     std::cout << "----------------------------------------------------" << std::endl;
//     a.print();
//     std::cout << "----------------------------------------------------" << std::endl;
//     b.print();
//     std::cout << "----------------------------------------------------" << std::endl;
//     result.print();
//     std::cout << "----------------------------------------------------" << std::endl;
//     reversedA.print();
//     std::cout << "----------------------------------------------------" << std::endl;
//     reversedB.print();
//     std::cout << "----------------------------------------------------" << std::endl;

//     std::cout << a.determinant() << " " << a.isReversible() << std::endl;
//     std::cout << b.determinant() << " " << b.isReversible() << std::endl;
//     std::cout << result.determinant() << " " << result.isReversible() << std::endl;
// }

int main()
{
    hillCipher();
}
