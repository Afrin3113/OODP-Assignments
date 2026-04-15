#include <iostream>
using namespace std;
class Account {
public:
    virtual void withdraw(float amt) {
        cout << "Base withdraw\n";
    }
};
class Savings : public Account {
    float balance = 5000;
public:
    void withdraw(float amt) {
        if(balance - amt >= 1000) {
            balance -= amt;
            cout << "Savings Withdraw Success\n";
        } else {
            cout << "Minimum balance required\n";
        }
    }
};
class Current : public Account {
    float balance = 2000;
public:
    void withdraw(float amt) {
        balance -= amt; // overdraft allowed
        cout << "Current Withdraw (Overdraft Allowed)\n";
    }
};
int main() {
    Account *acc;

    Savings s;
    Current c;

    acc = &s;
    acc->withdraw(4500);

    acc = &c;
    acc->withdraw(3000);

    return 0;
}