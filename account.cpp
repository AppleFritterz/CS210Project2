#include "account.h"


// Constructor
Account::Account(double t_investmentAmount, double t_interestRate, double t_monthlyDeposit) {
    setBalance(t_investmentAmount);
    setRate(t_interestRate);
    setMonthlyDeposit(t_monthlyDeposit);
}

// Setters
void Account::setBalance(double t_investmentAmount) {
    m_investmentAmount = t_investmentAmount;
}
void Account::setRate(double t_interestRate) {
    m_interestRate = t_interestRate;
}
void Account::setMonthlyDeposit(double t_monthlyDeposit) {
    m_monthlyDeposit = t_monthlyDeposit;
}

// Getters
double Account::getBalance() {
    return m_investmentAmount;
}
double Account::getRate() {
    return m_interestRate;
}
double Account::getMonthlyDeposit() {
    return m_monthlyDeposit;
}

// Functions
double Account::compound() {
    const int MONTHSINYEAR = 12;

    double newBalance = getBalance();
    double monthlyDeposit = getMonthlyDeposit();
    double rate = getRate();
    // compounds monthly for one year
    for (int i = 0; i < 12; i++) {
        newBalance += monthlyDeposit;
        newBalance += (newBalance * ((rate / 100.00) / MONTHSINYEAR));
    }
    return newBalance;
}

