#include <iostream>

/*
=====================================================================
    -> Iterar por cada elemento de um array pode
    ser feito por 2 formas

    Sintaxe 1:
    
    for(int i = 0; i < sizeof(array)/sizeof(array[0]); i++) {
        std::cout << array[i];
    }

    Sintaxe 2:

    for(<type> <item-name> : array) {
        std::cout << <item-name>;
    }
=====================================================================
*/


int main() {

    double prices[] = {1.99, 9.99, 20.50, 1000.60, 999.99};

    std::cout << "Listagem de preços 1: \n";

    // Método 1
    for(int i = 0; i < sizeof(prices)/sizeof(prices[0]); i++) {
        std::cout << prices[i] << '\n';
    }
    
    std::cout << "\nListagem de preços 2: \n";

    // Método 2
    for(double price : prices) {
        std::cout << price << '\n';
    }

    return 0;
}
