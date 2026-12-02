#include "fixed_budget.h"          // 1. include your own header

// 2. Constructor: parent first, then your own members
FixedBudget::FixedBudget(double allowance)
    : Budget(allowance), rejectedCounter(0), max_rejected(5) {}

// 3. Override: decide, then either call the parent or handle the rejection
bool FixedBudget::getWarning() const {
    return (numRejections() >= max_rejected);
}
int FixedBudget::numRejections() const{
    return rejectedCounter;
}

void FixedBudget::setMaxRejections(int val) {
    max_rejected = val;
}

void FixedBudget::addExpense(double expense) {
    if (expense <= balance) {
        Budget::addExpense(expense);
    } else {
        rejectedCounter++;
    }
}

void FixedBudget::newMonth() {
    Budget::newMonth();
    rejectedCounter = 0;
}
