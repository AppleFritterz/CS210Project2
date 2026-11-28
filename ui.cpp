#include <iostream>
#include <iomanip>
#include <string>
#include "account.h"

double inputDouble(std::string output) {
    double number;
    std::cout << output;
    while(!(std::cin >> number) && (number < 0)) { // checks that number is a valid double and is positive
        std::cout << "Positive numbers only. Try again: ";
        std::cin.clear(); // reset input errors
        std::cin.ignore(10000, '\n'); // ignore bad input
    }
    return number;
}

void printAccountYears(Account account, double years) {
    std::cout << std::fixed << std::setprecision(2); // rounds decimals to 2 places e.g: 10.00
    for (int i = 0; i < years; i++) {
        double newBalance = account.compound();
        // TODO: move to output formatting function
        std::cout << "Year " << i + 1 << " | ";
        std::cout << "Account value: $" << newBalance << " | ";
        std::cout << "Interest Accrued: $" << newBalance - account.getBalance() - (account.getMonthlyDeposit() * 12) << std::endl;
        account.setBalance(newBalance);
    }
}
