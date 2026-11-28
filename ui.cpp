#include <iostream>
#include <string>

double inputDouble(std::string output) {
    double number;
    std::cout << output;
    while(!(std::cin >> number)) {
        std::cout << "Numbers only. Try again: ";
        std::cin.clear(); // reset input errors
        std::cin.ignore(10000, '\n'); // ignore bad input
    }
    return number;
}

