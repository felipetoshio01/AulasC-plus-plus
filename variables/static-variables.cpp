#include <iostream>

/*
===========================================================================
    -> Variáveis locais estáticas herdam a propriedade de duração
    estática, ou seja, são destruídas somente no encerramento do 
    programa
    -> Por exemplo, a cada chamada de função, o valor da variável é
    lembrado e, portanto, não precisa ser inicializada novamente

    -> Utilidades:
        - Quando um valor anterior da função tem que ser reutilizado
        - Quando reiniciar uma variável é pesado
===========================================================================
*/

int generate_id() {
    static int s_id{0};  // iniciado somente na primeira vez
    
    return s_id++;
}

int main() {

    std::cout << "id 1: " << generate_id() << '\n';
    std::cout << "id 2: " << generate_id() << '\n';
    std::cout << "id 3: " << generate_id() << '\n';

    return 0;
}
