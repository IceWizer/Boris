//
// Created by flori on 16/09/2025.
//

#include "cesar.h"

#include <iostream>

char Cesar::cesarCipher(char c, int shift) {
    if (isalpha(c)) {
        // Retrieve 65 for 'a' and 97 for 'A'
        char base = islower(c) ? 'a' : 'A';
        // Cesar cipher formula
        // Base + ((Character - Base + Shift) mod 26)
        // mod is used to wrap around the alphabet
        return static_cast<char>((int)base + ((int)c - (int)base + shift) % 26);
    }
    return c;
}