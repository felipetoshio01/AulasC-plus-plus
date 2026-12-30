#include <iostream>
#include <random>

std::mt19937 create_generator();
int randomize(int max, int min);

int main() {
    bool running{true};
    int number{randomize(1, 10)};
    int tries{0};

    std::cout << "================= Advinha-Número ================" << '\n';

    while(running) {
        std::cout << "Chute um número (1-10): ";

        // Obtém o input do usuário
        int guess{0};
        std::cin >> guess;

        // Atualiza o número de tentativas que o usuário precisou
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
            char repeat{};
            std::cin >> repeat;
            
            // Repetir
            if (repeat == 'Y' || repeat == 'y') {
                std::cout << "De novo!" << '\n' << '\n';
                number = randomize(1, 10);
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

std::mt19937 create_generator() {
    std::random_device rd{};
    std::seed_seq seed{rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};

    return std::mt19937(seed);
}

int randomize(int max, int min) {
    static std::mt19937 gen{create_generator()};

    // Limita o gerador para o determinado intervalo
    std::uniform_int_distribution dist{max, min};

    return dist(gen);
}
