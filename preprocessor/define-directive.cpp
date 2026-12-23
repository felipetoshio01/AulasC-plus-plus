#include <iostream>

/*
====================================================================
    -> O "#define" cria objetos/funções macro, relacionando
    um nome à um substituto
    -> Por convenção, objetos macro devem ser maiúsculos

    Sintaxe:
    #define IDENTIFIER substitution_text
====================================================================
*/

#define MY_NAME "Gilberto"

int main() {

    std::cout << "Meu nome é " << MY_NAME << '\n';  // output: Gilberto

    return 0;
}
