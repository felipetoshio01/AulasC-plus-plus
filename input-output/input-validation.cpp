#include <iostream>
#include <limits>

double get_double();

int main() {
    std::cout << std::numeric_limits<int>::max();

    return 0;
}

double get_double() {
    std::cout <<  "Digite um número decimal: ";
    double user_input{};
    std::cin >> user_input;

    return user_input;
}
