#include <iostream>
#include <string>

/*
===================================================================
    -> Arrays são um conjunto de tamanho FIXO de intens do
    mesmo tipo
    -> Deve se passar o tamanho exato do array na hora de
    declará-lo
    -> Omitir o número na declaração faz ele assumir o
    tamanho sozinho

    Sintaxe:
    <type> <array-name>[quant. items] = {};
===================================================================
*/

int main() {

    std::string fruits[3]{"maçã", "banana", "laranja"};

    // Acessar elementos
    std::cout << "Elementos do array: \n";
    std::cout << fruits[0] << '\n';    // maçã
    std::cout << fruits[1] << '\n';    // banana
    std::cout << fruits[2] << "\n\n";  // laranja
    // ATENÇÃO: acessar elementos fora do index não da erro, retornando um valor corrompido

    // Trocar elementos
    fruits[2] = "pera";
    std::cout << "Trocando o elemento 2:\n";
    std::cout << fruits[0] << '\n';    // maçã
    std::cout << fruits[1] << '\n';    // banana
    std::cout << fruits[2] << "\n\n";  // pera

    return 0;
}
