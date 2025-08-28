#include <iostream>
#include <string>
#include "Counterr.h"

int main() {
    std::string answer;
    std::cout << "Do you want to specify the initial value of the counter? Enter yes or no: ";
    std::cin >> answer;

    Counter counter;

    if (answer == "yes" || answer == "Yes") {
        int initValue;
        std::cout << "Enter the initial value of the counter: ";
        std::cin >> initValue;
        counter = Counter(initValue); // пересоздаём с параметром
    }

    char command;
    do {
        std::cout << "Enter the command ('+', '-', '=' or 'x'): ";
        std::cin >> command;

        switch (command) {
        case '+':
            counter.increment();
            break;
        case '-':
            counter.decrement();
            break;
        case '=':
            std::cout << counter.getValue() << std::endl;
            break;
        case 'x':
            std::cout << "Goodbye!" << std::endl;
            break;
        default:
            std::cout << "Unknown team! Try again." << std::endl;
            break;
        }
    } while (command != 'x');

    return EXIT_SUCCESS;
}