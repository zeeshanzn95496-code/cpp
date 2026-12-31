#include <iostream>
#include <cctype>

int main() {
    double temp;
    char unit;

    std::cout << "F = Fahrenheit\nC = Celsius\nWhat unit would you like to convert to: ";
    std::cin >> unit;
    unit = static_cast<char>(std::toupper(static_cast<unsigned char>(unit)));

    std::cout << "Enter the temperature: ";
    std::cin >> temp;

    if (unit == 'F') {
        std::cout << "Temperature is " << (1.8 * temp + 32.0) << " F\n";
    } else if (unit == 'C') {
        std::cout << "Temperature is " << ((temp - 32.0) / 1.8) << " C\n";
    } else {
        std::cout << "Please enter only C or F.\n";
    }
    return 0;
}