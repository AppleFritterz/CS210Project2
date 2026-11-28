#include <iostream>
#include <iomanip>
#include "account.h"
#include "ui.h"

int main() {

    double initialDeposit = inputDouble("Initial Investment Amount: $");
    double monthlyDeposit = inputDouble("Monthly Deposit: $");
    double interestRate = inputDouble("Annual Interest: %");
    double years = inputDouble("Number of Years: ");
    
    // without monthly deposit
    Account noDepositAccount(initialDeposit, interestRate, 0, years);
    for (int i = 0; i < years; i++) {
        double newBalance = noDepositAccount.compound();

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Year " << i + 1 << " | ";
        std::cout << "Account value: $" << newBalance << " | ";
        std::cout << "Interest Accrued: $" << newBalance - noDepositAccount.getBalance() - (noDepositAccount.getMonthlyDeposit() * 12) << std::endl;
        noDepositAccount.setBalance(newBalance);
    }

    // with monthly deposit
    Account yesDepositAccount(initialDeposit, interestRate, monthlyDeposit, years);
    for (int i = 0; i < years; i++) {
        double newBalance = yesDepositAccount.compound();

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Year " << i + 1 << " | ";
        std::cout << "Account value: $" << newBalance << " | ";
        std::cout << "Interest Accrued: $" << newBalance - yesDepositAccount.getBalance() - (yesDepositAccount.getMonthlyDeposit() * 12) << std::endl;
        yesDepositAccount.setBalance(newBalance);
    }
}
