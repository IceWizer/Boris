//
// Created by flori on 16/09/2025.
//

#include "ciphers/Vigenere.h"
#include <gtest/gtest.h>

TEST(VigenereTest, BasicTests) {
    // Test lowercase letters
    EXPECT_EQ(Vigenere::vigenereCipher("Hello world", "CLE"), "Jppnz aqcpf");
    EXPECT_EQ(Vigenere::vigenereCipher("Hello world", "CLEF"), "Jppqq hswno");
    EXPECT_EQ(Vigenere::vigenereCipher("Hello world", "BONJOUR"), "Isyuc qfszq");

    EXPECT_EQ(Vigenere::vigenereCipher("La poesie est un genre litteraire tres ancien", "CLE"), "Nl tqpwkp iue yp ripci ntxvpvctvg evgd epnmgy");
    EXPECT_EQ(Vigenere::vigenereCipher("La poesie est un genre litteraire tres ancien", "CLEF"), "Nl ttgdmj gdx zp ristp pnveiwctvj vcix cygngy");
    EXPECT_EQ(Vigenere::vigenereCipher("La poesie est un genre litteraire tres ancien", "BONJOUR"), "Mo cxsmzf sfc ih xfben zckusejwlv ufrb ohtjsa");

    EXPECT_EQ(Vigenere::vigenereCipher("par leur choix et leur agencement", "CLE"), "rlv npyt nlqtb ge pgfv cripnioprv");
    EXPECT_EQ(Vigenere::vigenereCipher("par leur choix et leur agencement", "CLEF"), "rlv qgfv hjzmc ge pjwc elgygjopry");
    EXPECT_EQ(Vigenere::vigenereCipher("par leur choix et leur agencement", "BONJOUR"), "qoe usoi dvbrl yk msha oavoqrvshk");
}