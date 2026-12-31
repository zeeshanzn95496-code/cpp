#include <iostream>

int main() {
    int rows = 3;
    int columns = 4;
    char symbol = '*';

    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= columns; j++) {
            std::cout << symbol;
        }
        std::cout << '\n';
    }
    return 0;
}