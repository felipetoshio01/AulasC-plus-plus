#include <iostream>

// Biblioteca para randomizar
#include <random>

/*
================================================================
    -> Pseudo Random Number Generators (PRNG's) são
    algorítimos determinísticos que simulam números
    aleatórios
    -> O que será usado é o Mersenne Twister

    Criar seed:
    std::seed_seq seed{<integers>}

    Inicializar:
    std::mt19937 mt{<seed>};

    Delimitador:
    std::uniform_int_distribution <name>{initial, end};

    Gerador:
    <name>(mt);

    -> random_device: um gerador aleatório baseado no OS,
    usado para criar uma seed
================================================================
*/


int main() {

    // Cria um gerador de inteiros para seeds
    std::random_device rd{};

    // Cria uma seed que junta vários inteiros (32 bits) para aumentar a variedade
    std::seed_seq seed{rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};

    // Inicializa o gerador
    std::mt19937 mt{seed};

    // Cria um limite (para dados)
    std::uniform_int_distribution dice_6{1, 6};

    for (int i{1}; i <= 50 ; ++i) {
        // Sorteia um número
        std::cout << dice_6(mt) << ' ';

        // Organiza em linhas de 5 números cada
        if (i % 5 == 0) {
            std::cout << '\n';
        }
    }

    return 0;
}
