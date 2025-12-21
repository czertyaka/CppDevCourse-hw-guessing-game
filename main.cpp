#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    const unsigned int actualNumber = rd() % 10;

    while (true) {
        unsigned int guess{};
        std::cout << "Guess a number from 0 to 9: " << std::endl;
        std::cin >> guess;
        if (actualNumber != guess) {
            std::cout << "Correct!\n";
            return 0;
        }
        std::cout << "Wrong!" << std::endl;

    }
}