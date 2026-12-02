#include <iostream>

/*
================================================================
    -> Fazer o sizeof(array) volta a memória somada de
    todos os elementos
    -> Como cada elemento tem o mesmo tamanho, então podemos
    descobrir o total de elementos por:

    sizeof(array) / sizeof(array[0])
================================================================
*/

int main() {

    int numbers[] {1, 2, 3, 4, 5};

    std::cout << "O array numbers tem tamanho de " << sizeof(numbers) << " bytes\n";

    int array_size = sizeof(numbers) / sizeof(numbers[0]);

    std::cout << "O array tem " << array_size << " elementos";

    return 0;
}
