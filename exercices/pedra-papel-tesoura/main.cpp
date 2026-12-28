#include <iostream>
#include <random>
#include <string>

std::string compute_result(std::mt19937 &gen, int user_guess);

int main() {

    int user_guess{};
    std::string result{};
    char continue_response{};
    bool running{true};

    std::mt19937 mt{std::random_device{}()};  // Inicializa o PRNG

    std::cout << "-=-=-=-=-=-=-=-=- PEDRA-PAPEL-TESOURA -=-=-=-=-=-=-=-=-\n";

    while (running) {
        // Resultado do usuário
        std::cout << "[1] = pedra\n[2] = papel\n[3] = tesoura\n";
        std::cout << "Pedra, papel ou tesoura? ";
        std::cin >> user_guess;

        result = compute_result(mt, user_guess);

        std::cout << result << "\n\n";
        std::cout << "Tentar novamente? [Y/N] ";
        std::cin >> continue_response;

        if (continue_response == 'Y' || continue_response == 'y') {
            std::cout << "De novo!\n\n";

        } else if (continue_response == 'N' || continue_response == 'n') {
            std::cout << "Até a próxima!";
            running = false;

        } else {
            std::cout << "Era para escolher Y ou N, vai embora!";
            running = false;
        }
    }   
    
    return 0;
}

std::string compute_result(std::mt19937 &gen, int user_guess) {

    // Gerador de números de 1 até 3
    std::uniform_int_distribution dist_3{1, 3};  // Delimita
    int computer_guess{dist_3(gen)};  // Cria o número

    /*
    [1] = pedra
    [2] = papel
    [3] = tesoura
    */

    // Pedra x Papel
    if (user_guess == 1 && computer_guess == 2) {
        return "Você PERDEU! O computador escolheu PAPEL";
    
    // Pedra x tesoura
    } else if (user_guess == 1 && computer_guess == 3) {
        return "Você GANHOU! O computador escolheu TESOURA";
    
    // Papel x Pedra
    } else if (user_guess == 2 && computer_guess == 1) {
        return "Você GANHOU! O computador escolheu PEDRA";
    
    // Papel x Tesoura
    } else if (user_guess == 2 && computer_guess == 3) {
        return "Você PERDEU! O computador escolheu TESOURA";
    
    // Tesoura x Pedra
    } else if (user_guess == 3 && computer_guess == 1) {
        return "Você PERDEU! O computador escolheu PEDRA";
    
    // Tesoura x Papel
    } else if (user_guess == 3 && computer_guess == 2) {
        return "Você GANHOU! O computador escolheu PAPEL";

    // Empate
    } else {
        return "Deu EMPATE!";
    }
}
