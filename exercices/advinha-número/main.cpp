#include <iostream>
#include <random>

int randomize(std::mt19937 &gen, int start_value, int end_value);

int main() {

    // Inicia o PRNG
    std::mt19937 mt{std::random_device{}()};

    bool running{true};
    int number{randomize(mt, 1, 10)};
    int guess{0};
    int tries{0};

    char repeat{};

    std::cout << "================= Advinha-Número ================" << '\n';

    while(running) {
        std::cout << "Chute um número (1-10): ";
        std::cin >> guess;
        tries++;

        // Compara os números para determinar o quão perto está
        if (guess > number) {
            std::cout << "O número é menor!" << '\n' << '\n';

        } else if (guess < number) {
            std::cout << "O número é maior!" << '\n' << '\n';
        
        // Se ganhar
        } else {
            std::cout << "Adivinhou! O número era " << number << '\n';
            std::cout << "Você precisou de " << tries << " chutes" << '\n' << '\n';
            
            std::cout << "Jogar novamente? [Y/N] ";
            std::cin >> repeat;
            
            // Repetir
            if (repeat == 'Y' || repeat == 'y') {
                std::cout << "De novo!" << '\n' << '\n';
                number = randomize(mt, 1, 10);
                tries = 0;
            
            // Não repetir
            } else if (repeat == 'N' || repeat == 'n') {
                std::cout << "Tchau!\n";
                running = false;

            } else {
                std::cout << "É uma simples pergunta de Y ou N! Vai embora\n";
                running = false;
            }
        }
    }

    return 0;
}

int randomize(std::mt19937 &gen, int start_value, int end_value) {
    
    // Limita o gerador para o determinado intervalo
    std::uniform_int_distribution dist{start_value, end_value};

    return dist(gen);
}
