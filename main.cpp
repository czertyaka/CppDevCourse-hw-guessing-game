#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 9);

    int random_num = dist(gen);

    std::cout << "Guess a number from 0 to 9: " << std::endl;
    int guessed_num;
    std::cin >> guessed_num;

    while (guessed_num != random_num) {
        std::cout << "Wrong!" << std::endl;
        std::cin >> guessed_num;
    }

    std::cout << "Correct!" << std::endl;

    return 0;
}