#include <iostream>

/*
===============================================================
    -> Dividir o código em vários é recomendável
    quando o projeto começa a crescer
    -> Devemos declarar as funções de outro arquivo para
    a função main() saber das suas existências

    Sintaxe (terminal) para unir os arquivos
    g++ <nomes dos arquivos> -o <nome do executável>

    -> cd <diretório>: entrar em uma pasta
    -> ./<nome-executável>.exe: inicia o programa
===============================================================
*/

// A definição está no add.cpp! Vá lá ver
int add(int x, int y);

int main() {

    std::cout << "A soma vale " << add(4, 5) << '\n';

    return 0;
}
