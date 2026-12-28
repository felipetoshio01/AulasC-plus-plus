#include <iostream>

/*
===========================================================
    -> inline namespace permite que o conteúdo de um 
    namespace pertença ao namespace anterior
===========================================================
*/

namespace Library {

    // Pode ser diretamente acessado sem prefixo ::V2
    inline namespace V2 {
        void function() {
            std::cout << "Versão 2";
        }
    }

    // Quem desejar usar a função antiga, pode utilizar o prefixo ::V1
    namespace V1 {
        void function() {
            std::cout << "Versão 1";
        }
    }
    
}

int main() {

    Library::function();

    return 0;
}
