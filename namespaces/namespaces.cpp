#include <iostream>

// namespace serve para evitar conflitos de variáveis
// Por convenção, nomes de namespaces devem ser capitalizadas

namespace Foo {
    void do_something() {
        std::cout << "Olá!" << '\n';
    }
}

namespace Goo {
    void do_something() {
        std::cout << "Tchau!" << '\n';
    }

    // Nested namespace
    namespace Bar {
        void greet_user() {
            std::cout << "Olá usuário!" << '\n';
        }
    }
}

// :: = delimitador de escopo da variável

// using namespace <nome-namespace>
// -> Diz que todas as variáveis não delimitadas usaram essa namespace

// using <nome-namespace>::<variável>
// -> Diz que toda variável com esse nome será dessa namespace

int main() {
    
    // Duas funções diferentes
    Foo::do_something();
    Goo::do_something();

    // Acessar um nested namespace
    Goo::Bar::greet_user();

    // Aliases para encurtar nomes
    namespace Active = Goo::Bar;

    // Funciona como Goo::Bar
    Active::greet_user();

    return 0;
}
