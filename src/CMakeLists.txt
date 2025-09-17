add_library(cipher_lib
        ciphers/cesar.cpp
        ciphers/cesar.h
        ciphers/vigenere.cpp
        ciphers/vigenere.h
)

add_library(math_lib
        math/matrix.cpp
        math/matrix.h
)

target_include_directories(cipher_lib PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
)
target_include_directories(math_lib PUBLIC
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}>
)

add_executable(exe main.cpp)
target_link_libraries(exe cipher_lib math_lib)