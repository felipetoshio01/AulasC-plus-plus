#include <iostream>

int main() {

    int list[] = {9, 1, 6, 8, 2, 4, 3, 10, 5, 7};
    int temp;

    for(int i = 0; i < sizeof(list) / sizeof(list[0]) - 1; i++) {

        for(int j = 0; j < sizeof(list) / sizeof(list[0]) - i - 1; j++) {
            temp = list[j];
            
            if (temp > list[j + 1]) {
                list[j] = list[j + 1];
                list[j + 1] = temp;
            }
        }
    }

    for(int num : list) {
        std::cout << num << '\n';
    }

    return 0;
}