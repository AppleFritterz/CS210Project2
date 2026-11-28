#include "account.h"
#include "ui.h"

int main() {

    double initialDeposit = inputDouble("Initial Investment Amount: $");
    double monthlyDeposit = inputDouble("Monthly Deposit: $");
    double interestRate = inputDouble("Annual Interest: %");
    double years = inputDouble("Number of Years: ");
    
    // without monthly deposit
    Account noDepositAccount(initialDeposit, interestRate, 0);
    printAccountYears(noDepositAccount, years);

    // with monthly deposit
    Account yesDepositAccount(initialDeposit, interestRate, monthlyDeposit);
    printAccountYears(yesDepositAccount, years);
}
