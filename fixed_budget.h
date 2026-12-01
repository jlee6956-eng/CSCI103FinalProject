#ifndef FIXEDBUDGET_H
#define FIXEDBUDGET_H
#include "budget.h"


class FixedBudget : public Budget {
    private:
        double maxAllowance;
        bool warning;
        int rejectedCounter;
        int max_rejected;

    public: 
        FixedBudget(double allowance);
        bool getWarning() const;
        int numRejections() const;
        void setMaxRejections(int val);
        virtual void addExpense(double expense) override;

};

#endif