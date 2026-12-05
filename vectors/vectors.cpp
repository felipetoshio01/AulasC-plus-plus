#include <iostream>

// Biblioteca dos vectors
#include <vector>

/*
===============================================================
    -> Vectors são arrays dinâmicos que mudam de tamanho
    dependendo de quantos elementos armazenam

    Sintaxe:
    vector<type> <vector-name> = {};
===============================================================
*/

int main() {

    std::vector<std::string> fruits{"uva", "abacaxi", "limão"};   

    // .at(index): acessa o elemento no dado index
    std::cout << "Elemento no index 1: " << fruits.at(1) << '\n';

    // .front(): acessa o primeiro elemento (index 0)
    std::cout << "Primeiro elemento: " << fruits.front();

    // .back(): acessa o último elemento (maior index)
    std::cout << "Primeiro elemento: " << fruits.back();

    // .size(): retorna o número de elementos
    std::cout << "Número de elementos: " << fruits.size();

    return 0;
}
