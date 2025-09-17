# Enable testing
enable_testing()

# Add the test executable
add_executable(cesar_test cesar_test.cpp)

# Link to cipher_lib and GoogleTest
target_link_libraries(cesar_test PRIVATE
        cipher_lib
        gtest_main
)

# Add the test to CTest
add_test(NAME cesar_gtest COMMAND cesar_test)

# Add the test executable
add_executable(vigenere_test vigenere_test.cpp)

# Link to cipher_lib and GoogleTest
target_link_libraries(vigenere_test PRIVATE
        cipher_lib
        gtest_main
)

# Add the test to CTest
add_test(NAME vigenere_gtest COMMAND vigenere_test)