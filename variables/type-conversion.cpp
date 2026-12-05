#include <iostream>

/*
======================================================
    -> static_cast<>() é um operador que altera
    um tipo de variável

    Sintaxe:
    static_cast<new-type>(expression)
======================================================
*/

int main() {

    double num1{9.99};
    char letter{'a'};

    std::cout << static_cast<int>(num1) << '\n';    // 9
    std::cout << static_cast<int>(letter) << '\n';  // 97

    return 0;
}
