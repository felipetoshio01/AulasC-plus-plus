/*
=======================================================================
    -> Diretivas são ações dadas ao pré-processador na
    tradução do código
    -> Elas começam com um "#" e ficam coladas à esquerda

    #include <file>: copia todo o conteúdo no arquivo especificado
=======================================================================
*/

// Copia todo o código contido em "iostream" (io = input/output),
// permitindo o uso de recursos como std::cout e std::cin
#include <iostream>

int main() {

    std::cout << "Graças ao \"#include\", eu posso mostrar outputs!\n";

    return 0;
}
