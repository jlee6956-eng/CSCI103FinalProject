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
    if (expense <= 0) return;
    balance -= expense;
    totalSpending += expense;
    if(expense <= 0){
        return;
    }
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

bool Budget::isOverBudget() const {
    return getSpending() > getAllowance();
}

