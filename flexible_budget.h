#ifndef FLEXIBLEBUDGET_H
#define FLEXIBLEBUDGET_H

#include "budget.h"

class FlexibleBudget : public Budget {
public:
    FlexibleBudget(double allowance, double savingsGoal, double leewayPercent);

    void setLeewayPercent(double percent);
    double getLeewayPercent() const;
    double getSavingsGoal() const;
    bool metSavingsGoal() const;
    bool isOverBudget() const override;

private:
    double savingsGoal_;
    double leewayPercent_;
};

#endif
