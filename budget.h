#ifndef BUDGET_H
#define BUDGET_H

class Budget {
    protected:
    double monthlyAllowance;
    bool active;
    double balance;
    double totalSpending;

    public:
    Budget(double allowance);
    virtual void setAllowance(double allowamce);
    double getAllowance() const;
    virtual void addExpense(double expense);
    double getBalance() const;
    double getSpending() const;
    virtual ~Budget() {}
    virtual void newMonth();
    virtual bool isOverBudget() const;
};


#endif