#include <iostream>
#include <string>

/*
================================================================
    -> Cria um código reutilizável
    -> A declaração da função deve estar antes do main()
    e a definição, geralmente, após o main()

    Sintaxe:
    <return-type> <func-name> (variáveis) {}
================================================================
*/

// =============== Declarações ===============
// -> Devem ser definidas posteriormente
void say_hello(std::string username);  // função que retorna void (nada)
double square(double num);  // função que retorna um double

// Função principal
int main() {
    std::string username{};
    double num{};

    std::cout << "Qual o seu nome? ";
    std::getline(std::cin >> std::ws, username);

    say_hello(username);

    std::cout << "Digite um número por favor: ";
    std::cin >> num;

    std::cout << "Seu número ao quadrado é: " << square(num);

    return 0;
}

// =============== Definições ===============
// -> Devem ser idênticas às declarações
void say_hello(std::string username) {
    std::cout << "Olá, " << username << ", seja bem-vindo!\n";
}

double square(double num) {
    return num * num;
}
