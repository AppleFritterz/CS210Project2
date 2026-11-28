#include <iostream>
#include <cmath>
#include "account.h"
#include "ui.h"

const size_t TABLE_WIDTH = 60;

int main() {
    bool keepRunning;
    do {
        // prints header
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;
        std::cout << formatHeader("Data Input", TABLE_WIDTH) << std::endl;
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;

        // user enters data here
        double initialDeposit = inputDouble("Initial Investment Amount: $");
        double monthlyDeposit = inputDouble("Monthly Deposit: $");
        double interestRate = inputDouble("Annual Interest: %");
        double years = std::floor(inputDouble("Number of Years: "));
        
        system("pause"); // Windows only, on linux it just skips. fine for our purposes.

        // without monthly deposit
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;
        std::cout << formatHeader("Balance and Interest Without Additional Monthly Payments", TABLE_WIDTH) << std::endl;
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;
        Account noDepositAccount(initialDeposit, interestRate, 0);
        printAccountYears(noDepositAccount, years);

        // with monthly deposit
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;
        std::cout << formatHeader("Balance and Interest With Additional Monthly Payments ", TABLE_WIDTH) << std::endl;
        std::cout << nCharString(TABLE_WIDTH, '=') << std::endl;
        Account yesDepositAccount(initialDeposit, interestRate, monthlyDeposit);
        printAccountYears(yesDepositAccount, years);

        // ask user if they want to try more vlaues
        keepRunning = checkContinue();
    } while (keepRunning);
}
