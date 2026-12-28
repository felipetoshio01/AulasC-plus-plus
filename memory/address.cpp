#include <iostream>
#include <string>

/*
=======================================================
    -> Memory Address é a localização da memória
    em que um valor está armazenado

    Sintaxe:
    &<variable-name>
========================================================
*/

int main() {

    std::string a{"Alice"};
    std::string t{"Toshio"};
    std::string m{"Medina ❤️"};

    std::cout << "Endereço de a: " << &a << '\n';
    std::cout << "Endereço de t: " << &t << '\n';
    std::cout << "Endereço de m: " << &m << '\n';

    return 0;
}
