#include <iostream>
#include <iomanip>
#include <string>
#include "account.h"


double inputDouble(std::string output) {
    double number;
    std::cout << output;
    while(!(std::cin >> number) || (number < 0)) { // checks that number is a valid double and is positive
        std::cout << "Please enter a valid number. Try again: ";
        std::cin.clear(); // reset input errors
        std::cin.ignore(10000, '\n'); // ignore bad input on failure
    }
    std::cin.ignore(10000, '\n'); // ignore trailing bad input on success
    return number;
}

std::string nCharString(size_t n, char c) {
    std::string str;
    for (size_t i = 0; i < n; i++) {
        str += c;
    }
    return str;
}

std::string formatHeader(const std::string title, const size_t TABLE_WIDTH) {
    int padding = ((TABLE_WIDTH - title.length()) / 2) - 1; // used for centering title, has trouble with odd-length strings so manually add a space char to make even

    return '|' + nCharString(padding, ' ') + title + nCharString(padding, ' ') + '|';
}

std::string formatLineItem(const size_t TABLE_WIDTH, double year, double balance, double accruedInterest) {
    return "ha";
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

bool checkContinue() {
    std::string input;

    std::cout << "Run another simulation? (y/n) ";
    do { 
        std::cin >> input;
        if (input == "y" || input == "Y" || input == "yes" || input == "YES") {
            return true;
        } else if (input == "n" || input == "N" || input == "no" || input == "NO") {
            return false;
        } else {
            std::cout << "Please enter y or n: "; 
        }
    } while (true);
}
