#ifndef UI_H
#define UI_H

#include <string>
#include "account.h"

double inputDouble(std::string output);

std::string nCharString(size_t n, char c);

std::string formatHeader(const std::string title, const size_t TABLE_WIDTH);

std::string formatLineItem(double year, double balance, double accruedInterest);

void printAccountYears(Account account, double years);

bool checkContinue();

#endif // UI_H
