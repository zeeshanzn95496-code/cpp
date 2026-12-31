#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 100);

    int num = dist(gen);
    int guess = 0;
    int tries = 0;

    do {
        cout << "Enter a guess (1-100): ";
        cin >> guess;
        tries++;

        if (guess > num) cout << "Too high!\n";
        else if (guess < num) cout << "Too low!\n";
        else cout << "CORRECT! # of tries: " << tries << '\n';
    } while (guess != num);
    return 0;
}