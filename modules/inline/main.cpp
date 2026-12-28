#include <iostream>
#include "constants.h"

/*
====================================================================
    -> Funções e variáveis inline são exceções da regra ODR
    permitindo que sejam definidas mais de uma vez
    -> É útil para definir funções e constantes em arquivos de
    cabeçalho

    -> Quando definir constantes inline, prefira colocá-las em
    namespaces

    -> Copiar e colar: g++ main.cpp constants.h -o main.exe
====================================================================
*/

int main() {

    std::cout << "Número de Avogadro: " << Constants::avogadro << '\n';
    std::cout << "Gravidade: " << Constants::gravity << " m/s²\n";
    std::cout << "PI: " << Constants::pi << '\n';

    return 0;
}
