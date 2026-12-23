#include <iostream>
#include "input.h"

int get_user_input() {

    int input{};
    std::cout << "Digite um número: ";
    std::cin >> input;

    // Retorna o int colocado pelo usuário
    return input;
}
