#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<uint> dist(0, 9);

    const uint random_num = dist(gen);
    int guessed_num = -1;

    while (guessed_num != random_num) {
        std::cout << "Guess a number from 0 to 9: " << std::endl;
        
        std::cin >> guessed_num;

        if (guessed_num == random_num) {
            break;
        }

        std::cout << "Wrong!" << std::endl;
    }

    std::cout << "Correct!" << std::endl;

    return 0;
}