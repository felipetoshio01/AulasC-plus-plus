#include <iostream>

/*
===================================================================
    -> constexpr fazem variáveis serem constantes e expressões
    em que elas fazem parte serem executadas no momento da
    copilação
===================================================================
*/

// O valor da função é conhecido no compile-time
constexpr int square(int x) {
    return x * x;
}

int main() {

    // O copilador sabe da existência desse valor
    constexpr int area{square(5)};

    std::cout << "O quadrado tem área de " << area;
    

    return 0;
}
