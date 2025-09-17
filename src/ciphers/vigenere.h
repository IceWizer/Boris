//
// Created by flori on 16/09/2025.
//

#ifndef CESAR_VIGENERE_H
#define CESAR_VIGENERE_H

#include <string>

class Vigenere {
public:
    /**
     * @brief Vigenere cipher function that shifts characters based on a keyword.
     * @param text Text to be encrypted or decrypted.
     * @param key Keyword used for shifting.
     * @param encrypt True for encryption, false for decryption.
     * @return Processed text.
     */
    static std::string vigenereCipher(const std::string &text, const std::string &key);
};


#endif //CESAR_VIGENERE_H
