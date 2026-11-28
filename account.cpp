#include "account.h"

// Constructor
Account::Account(double t_investmentAmount, double t_interestRate, double t_monthlyDeposit, int t_length) {
    setBalance(t_investmentAmount);
    setRate(t_interestRate);
    setMonthlyDeposit(t_monthlyDeposit);
    setLength(t_length);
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
void Account::setLength(int t_length) {
    m_length = t_length;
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
int Account::getLength() {
    return m_length;
}

// Functions
double Account::compound() {
    double newBalance = getBalance();
    double monthlyDeposit = getMonthlyDeposit();
    double rate = getRate();
    // compounds monthly for one year
    for (int i = 0; i < 12; i++) {
        newBalance += monthlyDeposit;
        newBalance += (newBalance * ((rate / 100.00) / 12.00));
    }
    return newBalance;
}

