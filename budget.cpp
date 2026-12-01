#include "budget.h"

Budget::Budget(double allowance) {
    monthlyAllowance = allowance;
    balance = allowance;
    active = true;
    totalSpending = 0;
}

void Budget::setAllowance(double allowance) {
    monthlyAllowance = allowance;
}

double Budget::getAllowance() const {
    return monthlyAllowance;
}

void Budget::addExpense(double expense) {
    balance -= expense;
    totalSpending += expense;
}

double Budget::getSpending() const {
    return totalSpending;
}

double Budget::getBalance() const {
    return balance;
}

void Budget::newMonth() {
    totalSpending = 0;
    balance = monthlyAllowance;
}
