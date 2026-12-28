#include <iostream>
#include <string>

/*
==================================================================
    -> Copiar strings (em funções e inicializações) é
    pesado e lento
    -> string_view são string de somente leitura que resolvem
    esse problema
    -> Ele tem total suporte com constexpr
    -> string_view é um observador, não uma cópia
==================================================================
*/

// Inclui o string_view
#include <string_view>

// Não criará uma cópia de uma string
void print_name(std::string_view name) {
    std::cout << name << '\n';
}

int main() {
    
    std::string name{"Roberto1"};
    
    // Não criará uma cópia de "name", sendo muito mais rápido
    print_name(name);

    return 0;
}
