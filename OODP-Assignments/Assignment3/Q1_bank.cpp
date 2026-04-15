#include <iostream>
using namespace std;
class Account {
protected:
    int accNo;
    string name;
    float balance;
public:
    void read() {
        cout << "Enter Account No: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Balance: ";
        cin >> balance;
    }
};
class Savings : public Account {
public:
    void calculateInterest() {
        float interest = balance * 0.04;
        cout << "Savings Interest: " << interest << endl;
    }
};
class Current : public Account {
public:
    void calculateInterest() {
        float interest = balance * 0.02;
        cout << "Current Interest: " << interest << endl;
    }
};
int main() {
    Savings s;
    Current c;
    cout << "\n--- Savings Account ---\n";
    s.read();
    s.calculateInterest();

    cout << "\n--- Current Account ---\n";
    c.read();
    c.calculateInterest();

    return 0;
}