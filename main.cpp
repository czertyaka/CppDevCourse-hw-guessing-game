#include <cstdlib>
#include <iostream>
#include <ctime>

#define PRINT(text) std::cout << text << std::endl

int read_user_number() {
	int result;

	std::cout << "Guess a number from 0 to 9: ";
	std::cin >> result;

	return result;
}

int main() {
	srand(unsigned(time(0)));

	auto number = rand() % 10;
	auto user_number = read_user_number();

	while (user_number != number)
	{
		PRINT("Wrong!");
		user_number = read_user_number();
	}

	PRINT("Correct!");
}