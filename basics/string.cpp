#include <iostream>
#include <string>

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    if (name.empty()) {
        std::cout << "You didn't enter your name.\n";
    } else {
        name.append("@gmail.com");
        std::cout << "Username: " << name << '\n';
        std::cout << "Length: " << name.length() << '\n';
        std::cout << "First char: " << name.at(0) << '\n';
    }
    return 0;
}