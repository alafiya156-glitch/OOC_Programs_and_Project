#include <iostream>
using namespace std;

class Account {
protected:
    string name;
    int accNo;
    float balance;
public:
    Account(string n, int a, float b) {
        name = n;
        accNo = a;
        balance = b;
    }

    void deposit(float amt) {
        balance += amt;
        cout << "Deposited: " << amt << endl;
    }

    void withdraw(float amt) {
        if (amt <= balance) {
            balance -= amt;
            cout << "Withdrawn: " << amt << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void showStatement() {
        cout << "\nAccount Holder: " << name;
        cout << "\nAccount No: " << accNo;
        cout << "\nCurrent Balance: " << balance << endl;
    }
};

class SavingsAccount : public Account {
public:
    SavingsAccount(string n, int a, float b) : Account(n, a, b) {}
    void addInterest(float rate) {
        float interest = balance * rate / 100;
        balance += interest;
        cout << "Interest Added: " << interest << endl;
    }
};

class CheckingAccount : public Account {
public:
    CheckingAccount(string n, int a, float b) : Account(n, a, b) {}
    void deductFee(float fee) {
        balance -= fee;
        cout << "Service Fee Deducted: " << fee << endl;
    }
};

int main() {
    SavingsAccount s("Alafiya", 101, 5000);
    CheckingAccount c("Sara", 202, 3000);

    cout << "--- Savings Account ---" << endl;
    s.deposit(1000);
    s.addInterest(5);
    s.withdraw(2000);
    s.showStatement();

    cout << "\n--- Checking Account ---" << endl;
    c.deposit(500);
    c.deductFee(100);
    c.withdraw(800);
    c.showStatement();

    return 0;
}
