#include <iostream>

/*
==============================================================================
    -> Variáveis internas são aquelas que só podem ser acessadas no 
    arquivo que são definidas
    -> Variáveis internas são:
        - const e constexpr
        - static

    -> Variáveis externas são aquelas que podem ser acessadas em todos
    os arquivos do projeto
    -> Variáveis externas são:
        - funções
        - extern
        - variáveis não constantes

    -> Copiar e colar: g++ main.cpp definitions.cpp -o main.exe
==============================================================================
*/

// Mesmo com uma declaração, a função add() não pode ser acessada
int add(int x, int y);

// Não tem conflito com a variável no definitions.cpp
static int g_x{4};

// Declarações de variáveis externas
extern const double pi;
extern int g_y;

int main() {

    // Dá erro
    // std::cout << add(3, 4);

    // Variáveis externas
    std::cout << g_x << '\n';  // 4
    std::cout << g_y << '\n';  // 10
    std::cout << pi << '\n';   // 3.1415

    return 0;
}
