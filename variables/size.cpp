#include <iostream>

/*
======================================================
    -> sizeof(variable): mede o tamanho, em bytes, de
    uma variável.

    bool: 1 byte
    char: 1 byte
    int: 4 bytes
    float: 4 bytes
    double: 8 bytes
    sts::string: 32 bytes
======================================================
*/

int main() {

    int num1 = 0;
    int num2 = 1000000;
    int num3 = 999;

    std::cout << "Tamanho de 0: " << sizeof(num1) << '\n';
    std::cout << "Tamanho de 1000000: " << sizeof(num2) << '\n';
    std::cout << "Tamanho de 999: " << sizeof(num3) << '\n';
    std::cout << "Tamanho de int: " << sizeof(int) << '\n';
    
    return 0;
}