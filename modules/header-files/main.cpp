#include <iostream>

/*
===========================================================================
    -> Header Files (.h) são arquivos que juntam declarações que
    podem ser reaproveitas em um só lugar
    -> Elas trabalham em pares com arquivos de código, que definem
    as declarações

    Sintaxe (chamada do arquivo):
    #include "<nome-arquivo>"

    -> Header Files devem ficar em pares com os arquivos que definem
    as declarações (Source Files), mas isso pode causar dupla-definição,
    o que gera um erro
    -> Por isso, usam-se Include Guards para não ocorrer a dupla definição

    Sintaxe (Include Guard)
    #ifndef UNIQUE_KEYWORD
    #define UNIQUE_KEYWORD
    // Declaration
    #endif

    -> Isso garante que as declarações executarão uma única vez
===========================================================================
*/

#include "input.h"

int main() {

    int number {get_user_input()};

    std::cout << "Você digitou: " << number << '\n';

    return 0;
}
