#include <iostream>

int main() {
    int grade = 75;
    std::cout << (grade >= 60 ? "You pass!" : "You fail!") << '\n';

    bool hungry = true;
    std::cout << (hungry ? "You are hungry" : "You are full") << '\n';
    return 0;
}