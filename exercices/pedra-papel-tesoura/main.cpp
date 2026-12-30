#include <iostream>
#include <random>
#include <string_view>

std::string_view compute_result(int user_guess);
std::mt19937 create_generator();

int main() {
    std::cout << "-=-=-=-=-=-=-=-=- PEDRA-PAPEL-TESOURA -=-=-=-=-=-=-=-=-\n";

    bool running{true};
    while (running) {
        // Resultado do usuário
        std::cout << "[1] = pedra\n[2] = papel\n[3] = tesoura\n";

        // Obtém o input do usuário (1, 2 ou 3)
        std::cout << "Pedra, papel ou tesoura? ";
        int user_guess{};
        std::cin >> user_guess;

        // Compara e retorna o texto do resultado (empate, vitória ou derrota)
        std::string_view result{};
        result = compute_result(user_guess);
        std::cout << result << "\n\n";

        // Confirmação se o usuário tentará novamente ou não
        std::cout << "Tentar novamente? [Y/N] ";
        char continue_response{};
        std::cin >> continue_response;

        if (continue_response == 'Y' || continue_response == 'y') {
            std::cout << "De novo!\n\n";

        } else if (continue_response == 'N' || continue_response == 'n') {
            std::cout << "Até a próxima!\n";
            running = false;

        } else {
            std::cout << "Era para escolher Y ou N, vai embora!\n";
            running = false;
        }
    }   
    
    return 0;
}

std::mt19937 create_generator() {
    std::random_device rd{};
    std::seed_seq seed{rd(), rd(), rd(), rd(), rd(), rd(), rd(), rd()};

    return std::mt19937(seed);
}

std::string_view compute_result(int user_guess) {
    static std::mt19937 gen{create_generator()};
    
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
