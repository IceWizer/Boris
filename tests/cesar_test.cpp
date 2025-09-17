//
// Created by flori on 16/09/2025.
//

#include "ciphers/Cesar.h"
#include <gtest/gtest.h>

TEST(CesarTest, BasicTests) {
    // Test lowercase letters
    EXPECT_EQ(Cesar::cesarCipher('a'), 'd');
    EXPECT_EQ(Cesar::cesarCipher('x'), 'a');
    EXPECT_EQ(Cesar::cesarCipher('z'), 'c');

    // Test uppercase letters
    EXPECT_EQ(Cesar::cesarCipher('A'), 'D');
    EXPECT_EQ(Cesar::cesarCipher('X'), 'A');
    EXPECT_EQ(Cesar::cesarCipher('Z'), 'C');

    // Test non-alphabetic characters (should remain unchanged)
    EXPECT_EQ(Cesar::cesarCipher('1'), '1');
    EXPECT_EQ(Cesar::cesarCipher('!'), '!');
    EXPECT_EQ(Cesar::cesarCipher(' '), ' ');
}