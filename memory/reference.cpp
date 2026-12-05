#include <iostream>

/*
======================================================================
    -> Prefixar um parâmetro da função com & faz ele manusear
    a referência da variável em si, não uma cópia
======================================================================
*/

void swap(int &var1, int &var2);

int main() {

    int num1{12};
    int num2{3};

    swap(num1, num2);

    std::cout << "Número 1: " << num1 << '\n';
    std::cout << "Número 2: " << num2;
}

void swap(int &var1, int &var2) {
    int temp{var1};
    var1 = var2;
    var2 = temp;
}
