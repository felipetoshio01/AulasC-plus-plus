#include <iostream>
#include <string>

/*
==================================================================
    -> Um pointer é uma variável que literalmente aponta
    para o endereço de outra variável
    -> É útil para referenciar valores sem criar uma cópia
    deles, só passando seu endereço

    Sintaxe:
    <data-type>* <pointer-name> {&<variable>};

    -> *: operador de declaração/desreferência
==================================================================
*/

int main() {

    std::string name{"João Pablo Plínio Américo"};

    // Associa o endereço de name ao pointer name_ptr (declaração)
    std::string* name_ptr{&name};

    std::cout << "Endereço de \"name\": " << &name << '\n';
    std::cout << "Pointer: " << name_ptr << '\n';

    // O operador de desreferência retorna o valor armazenado do pointer
    std::cout << "Valor do pointer: " << *name_ptr;

    return 0;
}
