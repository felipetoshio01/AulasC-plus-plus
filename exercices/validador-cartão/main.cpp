#include <iostream>
#include <string_view>

int char_to_digit(char x);
bool validate(std::string_view credit_card);
int sum_digits(std::string_view credit_card);

int main() {

    std::string_view credit_card{"4664901702925494"};

    if (validate(credit_card)) {
        std::cout << "Cartão \"" << credit_card << "\" é válido! ✔️";

    } else {
        std::cout << "Cartão \"" << credit_card << "\" é inválido! ❌";
    }

    return 0;
}

// Valida o cartão pelo algoritmo
bool validate(std::string_view credit_card) {

    // Soma os dígitos de acordo com o algorítimo, para em seguida verificar sua validade
    int sum{sum_digits(credit_card)};

    // Verifica se é múltiplo de 10
    if (sum % 10 == 0) {
        return true;

    } else {
        return false;
    }
}

// Soma cada dígito
int sum_digits(std::string_view credit_card) {

    int result{0};
    int digit{};

    for (int i{0}; i < credit_card.length(); ++i) {
        digit = char_to_digit(credit_card[i]);

        // Dobra intercaladamente os dígitos do cartão
        if (i % 2 == 0) {
            digit *= 2;

            if (digit > 9) {
                digit -= 9;
            }
        }

        result += digit;
    }

    // Retorna a soma dos dígitos, incluindo os dobrados
    return result;
}

// Transforma um char no seu respectivo dígito
int char_to_digit(char x) {
    return static_cast<int>(x) - static_cast<int>('0');
}
