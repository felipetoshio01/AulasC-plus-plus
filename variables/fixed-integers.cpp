#include <iostream>

/*
==============================================================
    -> int pode ter tamanhos diferentes dependendo
    do copilador, então os int de tamanho fixos resolvem
    esse problema

    Sintaxe geral (signed int):
    std::int<bits>_t

    Sintaxe geral (unsigned int):
    std::uint<bits)_t

    -> O std::int8_t pode se comportar como char, cuidado
==============================================================
*/

// Contém os int fixos
#include <cstdint>

int main() {

    std::int32_t int_32{32768};  // Sem overflow
    std::cout << int_32 << '\n';

    std::int8_t x{65};          // Funciona como char
    std::cout << x << '\n';     // output: A

    return 0;
}
