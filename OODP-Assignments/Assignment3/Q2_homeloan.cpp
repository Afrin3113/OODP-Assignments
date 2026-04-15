#include <iostream>
using namespace std;

class Account {
protected:
    float principal;
};

class Loan : public Account {
protected:
    float rate, time;
};

class HomeLoan : public Loan {
public:
    void read() {
        cout << "Enter Principal, Rate, Time: ";
        cin >> principal >> rate >> time;
    }

    void calculateEMI() {
        float emi = (principal * rate * time) / 100;
        cout << "Simple EMI: " << emi << endl;
    }
};

int main() {
    HomeLoan h;
    h.read();
    h.calculateEMI();

    return 0;
}