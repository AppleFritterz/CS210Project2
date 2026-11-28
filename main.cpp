#include <iostream>
#include <iomanip>
#include "account.h"

int main() {

    double initialDeposit;
    double monthlyDeposit;
    double interestRate;
    int years;

    std::cout << "Initial Investment Amount: $";
    std::cin >> initialDeposit;
    std::cout << "Monthly Deposit: $";
    std::cin >> monthlyDeposit;
    std::cout << "Annual Interest: %";
    std::cin >> interestRate;
    std::cout << "Number of Years: ";
    std::cin >> years;
    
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
