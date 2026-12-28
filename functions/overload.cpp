#include <iostream>
#include <string>

/*
===========================================================
    -> Function Overload é quando duas funções tem o
    mesmo nome, mas funções distintas.
    -> Para diferenciá-las, fazemos cada uma aceitar
    diferentes parâmetros
===========================================================
*/

void bake_pizza();
void bake_pizza(std::string topping);
void bake_pizza(std::string topping, std::string sauce);

int main() {
    // Três resultados diferentes
    bake_pizza();
    bake_pizza("calabresa");
    bake_pizza("calabresa", "molho vermelho");

    return 0;
}

void bake_pizza() {
    std::cout << "Aqui está sua pizza sem nada!\n"; 
}

void bake_pizza(std::string topping) {
    std::cout << "Aqui está sua pizza com " << topping << '\n';
}

void bake_pizza(std::string topping, std::string sauce) {
    std::cout << "Aqui está sua pizza com " << topping << " e " << sauce << '\n';
}
