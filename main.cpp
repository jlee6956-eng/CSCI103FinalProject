#include <iostream>
#include <iomanip>
#include "fixed_budget.h"
#include "flexible_budget.h"

using namespace std;

double getAmount() {
    double x;
    while (!(cin >> x) || x < 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Please enter a valid amount: ";
    }
    return x;
}

void printStatus(const Budget& b) {
    cout << "Allowance: $" << b.getAllowance() << endl;
    cout << "Spent: $" << b.getSpending() << endl;
    cout << "Remaining: $" << b.getBalance() << endl;
    cout << "Over budget? " << (b.isOverBudget() ? "Yes" : "No") << endl;
}

int main() {
    cout << fixed << setprecision(2);

    double fixedAmt, flexAmt, goal, leeway;
    cout << "Allowance for fixed budget: $";
    fixedAmt = getAmount();
    cout << "Allowance for flexible budget: $";
    flexAmt = getAmount();
    cout << "Savings goal: $";
    goal = getAmount();
    cout << "Leeway %: ";
    leeway = getAmount();

    FixedBudget fixedBudget(fixedAmt);
    FlexibleBudget flexBudget(flexAmt, goal, leeway);

    int choice;
    do {
        cout << "\n----- MENU -----\n";
        cout << "1. Add fixed expense\n";
        cout << "2. Add flexible expense\n";
        cout << "3. Show status\n";
        cout << "4. Change allowance\n";
        cout << "5. New month\n";
        cout << "0. Quit\n";
        cout << "> ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }

        if (choice == 1) {
            cout << "Amount: $";
            double amt = getAmount();
            int before = fixedBudget.numRejections();
            fixedBudget.addExpense(amt);
            if (amt == 0) {
                cout << "Nothing to add.\n";
            } else if (fixedBudget.numRejections() > before) {
                cout << "Not enough money left, expense rejected.\n";
            } else {
                cout << "Expense added.\n";
            }
        }
        else if (choice == 2) {
            cout << "Amount: $";
            double amt = getAmount();
            flexBudget.addExpense(amt);
            if (amt == 0) {
                cout << "Nothing to add.\n";
            } else {
                cout << "Expense added.\n";
                if (flexBudget.isOverBudget())
                    cout << "Heads up, you're over budget!\n";
            }
        }
        else if (choice == 3) {
            cout << "\n[Fixed Budget]\n";
            printStatus(fixedBudget);
            cout << "Rejected expenses: " << fixedBudget.numRejections() << endl;
            if (fixedBudget.getWarning())
                cout << "WARNING: too many rejected expenses this month\n";

            cout << "\n[Flexible Budget]\n";
            printStatus(flexBudget);
            cout << "Leeway: " << flexBudget.getLeewayPercent() << "%\n";
            cout << "Savings goal: $" << flexBudget.getSavingsGoal()
                 << (flexBudget.metSavingsGoal() ? " (met)" : " (not met)") << endl;
        }
        else if (choice == 4) {
            int which = 0;
            cout << "Which budget? (1 = fixed, 2 = flexible): ";
            cin >> which;
            if (which != 1 && which != 2) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid budget.\n";
            } else {
                cout << "New allowance: $";
                double amt = getAmount();
                if (which == 1) fixedBudget.setAllowance(amt);
                else flexBudget.setAllowance(amt);
                cout << "Updated! New allowance kicks in next month.\n";
            }
        }
        else if (choice == 5) {
            fixedBudget.newMonth();
            flexBudget.newMonth();
            cout << "Starting a new month.\n";
        }
        else if (choice != 0) {
            cout << "Invalid option, try again.\n";
        }
    } while (choice != 0);

    cout << "Bye!\n";
    return 0;
}
