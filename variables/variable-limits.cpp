#include <iostream>
#include <cstdint>

/*
=====================================================================================
    -> std::numeric_limit<type> serve para delimitar os limites de uma
    variável

        - ::max() = maior valor possível
        - ::min() = menor valor possível de um valor inteiro, ou o menor valor
        positivo de um ponto flutuante (float e double)
        - ::lowest() = menor valor possível
=====================================================================================
*/

#include <limits>  // para std::numeric_limit

int main() {
    // Limites superiores
    std::cout << "Maior inteiro (32 bits): " << std::numeric_limits<int>::max() << '\n';
    std::cout << "Maior inteiro (64 bits): " << std::numeric_limits<int64_t>::max() << '\n';
    std::cout << "Maior double: " << std::numeric_limits<double>::max() << "\n\n";

    // Limites inferiores
    std::cout << "Menor inteiro (32 bits): " << std::numeric_limits<int>::min() << '\n';
    std::cout << "Menor inteiro (64 bits): " << std::numeric_limits<int64_t>::min() << '\n';
    std::cout << "Menor double positivo: " << std::numeric_limits<double>::min() << '\n';
    std::cout << "Menor double: " << std::numeric_limits<double>::lowest() << '\n';
}
