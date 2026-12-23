#include <iostream>

/*
============================================================
    -> Diretivas condicionais dizem que um código
    copilará sobre uma determinada condição

    #ifdef <MACRO>: delimitam o código que só
    copilará se o MACRO foi definido via #define

    #ifndef <MACRO>: oposto do "ifdef"; executa somente
    se não foi definido

    #if 0: exclui completamente um bloco da execução

    #if 1: executa sempre esse bloco de código

    #endif: delimita o fim do código afetado pelas
    condicionais
============================================================
*/

// Delimita que só o print de Pedro ocorrerá
#define PRINT_PEDRO

int main() {

#ifdef PRINT_PEDRO
    std::cout << "Olá Pedro!\n";  // Só executará se houver a definição
#endif

#ifdef PRINT_MARIA
    std::cout << "Olá Maria!\n";  // Só executará se houver a definição de PRINT_MARIA
#endif

#ifndef PRINT_PEDRO
    std::cout << "Eu odeio o Pedro!\n";  // Só executará se não houver a definição
#endif

#if 0
    std::cout >> "Eu sou feito para causar um erro MUAHAHAHHA"  // Não executa
#endif

    return 0;
}
