#include <iostream>

/*
====================================================================
    -> nullptr: um valor que define um pointer sem
    nenhum endereço
    -> É útil para evitar erros graves

    CUIDADO: desreferenciar um pointer sem endereço pode
    causar comportamento indefinido e pode causar bugs fatais
====================================================================
*/

int main() {

    // Inicia um pointer sem nenhum endereço
    int* pointer{nullptr};

    int num {10};

    // Atribui a ele um endereço
    pointer = &num;

    // Para acessar, sempre é recomendável verificar se ele tem algo ou não
    if (pointer != nullptr) {
        std::cout << *pointer;
    }

    return 0;
}
