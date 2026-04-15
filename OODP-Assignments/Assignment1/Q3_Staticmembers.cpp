#include <iostream>
using namespace std;
class Account {
private:
    int accNo;
    string name;
    float balance;
    static int count;
public:
    void read() {
        cout << "Enter Account Number: ";
        cin >> accNo;
        name = "Afrin";
        cout << "Enter Balance: ";
        cin >> balance;
        count++;
    }
    void display() {
        cout << "\nAccount Number: " << accNo;
        cout << "\nAccount Holder Name: " << name;
        cout << "\nBalance: " << balance << endl;
    }

    static void showCount() {
        cout << "\nTotal Accounts Created: " << count << endl;
    }
};
int Account::count = 0;
int main() {
    Account a1, a2;

    cout << "\n--- Account 1 ---\n";
    a1.read();

    cout << "\n--- Account 2 ---\n";
    a2.read();

    a1.display();
    a2.display();

    Account::showCount();

    return 0;
}