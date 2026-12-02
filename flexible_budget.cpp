#include "flexible_budget.h"

FlexibleBudget::FlexibleBudget(double allowance, double savingsGoal, double leewayPercent)
    : Budget(allowance), savingsGoal_(savingsGoal) {
    setLeewayPercent(leewayPercent);
}

void FlexibleBudget::setLeewayPercent(double percent) {
    if (percent < 0) percent = 0;
    leewayPercent_ = percent;
}

double FlexibleBudget::getLeewayPercent() const {
    return leewayPercent_;
}

double FlexibleBudget::getSavingsGoal() const {
    return savingsGoal_;
}

bool FlexibleBudget::metSavingsGoal() const {
    return balance >= savingsGoal_;
}

bool FlexibleBudget::isOverBudget() const {
    double extra = monthlyAllowance * leewayPercent_ / 100;
    return totalSpending > monthlyAllowance + extra;
}
