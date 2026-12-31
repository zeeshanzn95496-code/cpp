#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1,5);

    switch (dist(gen)) {
        case 1: cout << "You win a bumper sticker!\n"; break;
        case 2: cout << "You win a t-shirt!\n"; break;
        case 3: cout << "You win a free lunch!\n"; break;
        case 4: cout << "You win a gift card!\n"; break;
        case 5: cout << "You win concert tickets!\n"; break;
    }
    return 0;
}