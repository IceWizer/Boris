//
// Created by flori on 16/09/2025.
//

#include "vigenere.h"
#include "cesar.h"

std::string Vigenere::vigenereCipher(const std::string &text, const std::string &key) {
    int keyIndex = 0;
    std::string encryptedText;

    for (char c : text) {
        if (isalpha(c)) {
            char singleKey = key.at(keyIndex);

            int shift = isupper(singleKey) ? singleKey - (int)'A' : singleKey - (int)'a';

            encryptedText += Cesar::cesarCipher(c, shift) ;

            keyIndex = (keyIndex + 1) % int(key.length());
        } else {
            encryptedText.append({c});
        }
    }

    return encryptedText;
}
