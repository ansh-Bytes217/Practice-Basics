#include <iostream>
using namespace std;

class BankAccount {

private:
    double balance = 0;

public:

    void deposit(double amount) {

        if (amount > 0) {
            balance += amount;
        }
        else {
            cout << "Invalid deposit amount\n";
        }
    }

    void withdraw(double amount) {

        if (amount <= 0) {
            cout << "Invalid withdrawal amount\n";
        }
        else if (amount > balance) {
            cout << "Insufficient balance\n";
        }
        else {
            balance -= amount;
        }
    }

    double getBalance() {
        return balance;
    }
};

int main() {

    BankAccount account;

    account.deposit(10000);
    account.withdraw(2000);

    cout << "Current balance: "
         << account.getBalance() << endl;

    return 0;
}