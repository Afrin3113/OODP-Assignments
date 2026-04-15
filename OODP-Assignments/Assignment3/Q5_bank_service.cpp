#include <iostream>
using namespace std;

class BankService {
public:
    virtual void process() = 0; // pure virtual
};

class DepositService : public BankService {
public:
    void process() {
        cout << "Processing Deposit Service\n";
    }
};

class LoanService : public BankService {
public:
    void process() {
        cout << "Processing Loan Service\n";
    }
};

int main() {
    DepositService d;
    LoanService l;

    d.process();
    l.process();

    return 0;
}