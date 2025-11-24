#include <iostream>
#include <random>
#include <limits>

int main()
{
    // Initialize random number generator 
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100); // range 1-100

    int target = dist(gen);
    int guess = 0;
    int attempts = 0;

    std::cout << "I'm thinking of a number between 1 and 100.\n";

    while (true)
    {
        std::cout << "Enter your guess: ";
        if (!(std::cin >> guess))
        {
            // Invalid input: clear and ignore the rest of the line, do not count as an attempt
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Please enter a valid integer.\n";
            continue;
        }

        ++attempts;

        if (guess > target)
        {
            std::cout << "Too high, try again.\n";
        }
        else if (guess < target)
        {
            std::cout << "Too low, try again.\n";
        }
        else // guess == target
        {
            std::cout << "Correct! You guessed the number in " << attempts << " guesses.\n";
            break;
        }
    }

    return 0;
}