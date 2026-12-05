#include <iostream>

int char_to_digit(char x);
char digit_to_char(int x);
bool validate(std::string credit_card);
void double_digits(std::string &credit_card);
int sum_digits(std::string credit_card);

int main() {

    std::string credit_card{"4664901702925494"};

    if (validate(credit_card)) {
        std::cout << "Cartão \"" << credit_card << "\" é válido! ✔️";

    } else {
        std::cout << "Cartão \"" << credit_card << "\" é inválido! ❌";
    }

    return 0;
}

// Valida o cartão pelo algoritmo
bool validate(std::string credit_card) {

    int sum{};

    // Dobra alternadamente os dígitos
    double_digits(credit_card);

    // Soma os dígitos
    sum = sum_digits(credit_card);

    // Verifica se é múltiplo de 10
    if (sum % 10 == 0) {
        return true;

    } else {
        return false;
    }
}

// Dobra de 2 em 2 os dígitos do cartão
void double_digits(std::string &credit_card) {

    int digit{};

    for (int i {0}; i < credit_card.length(); i += 2) {
        // Dobra o número
        digit = char_to_digit(credit_card[i]);
        digit *= 2;

        // Muda se for maior do que 9
        if (digit > 9) {digit -= 9;}

        // Substitui
        credit_card[i] = digit_to_char(digit);
    }
}

// Soma cada dígito
int sum_digits(std::string credit_card) {

    int result{};

    for(char number : credit_card) {
        result += char_to_digit(number);
    }
    
    return result;
}

// Transforma um char no seu respectivo dígito
int char_to_digit(char x) {
    return static_cast<int>(x) - static_cast<int>('0');
}

// Transforma um dígito no seu respectivo char
char digit_to_char(int x) {
    return static_cast<char>(x + (int) '0');
}
