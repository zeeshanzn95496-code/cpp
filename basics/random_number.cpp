#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> die(1, 6);

    int num1 = die(gen);
    int num2 = die(gen);
    cout << num1 << ' ' << num2 << '\n';
    return 0;
}