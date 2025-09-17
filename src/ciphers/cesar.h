//
// Created by flori on 16/09/2025.
//

#ifndef CESAR_CESAR_H
#define CESAR_CESAR_H

class Cesar {
public:
    /**
     * @brief Cesar cipher function that shifts characters by a given number.
     * @param a Letter to be shifted.
     * @param b Shift amount. Default is 3.
     * @return Shifted character.
     */
    static char cesarCipher(char c, int shift = 3);
};

#endif //CESAR_CESAR_H
