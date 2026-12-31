#include <iostream>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 4) continue;
        if (i == 8) break;
        std::cout << i << '\n';
    }
    return 0;
}