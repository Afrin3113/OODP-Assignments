#include <iostream>
using namespace std;

class Employee {
private:
    int empID;
    string empName;
    float basicSalary, grossSalary;

public:
    void read() {
        cout << "Enter Employee ID: ";
        cin >> empID;
        empName = "Afrin";
        cout << "Enter Basic Salary: ";
        cin >> basicSalary;
    }

    void calculate() {
        grossSalary = basicSalary + (0.2 * basicSalary) + (0.1 * basicSalary);
    }

    void display() {
        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << empName;
        cout << "\nGross Salary: " << grossSalary << endl;
    }
};

int main() {
    Employee e1, e2;

    cout << "\n--- Employee 1 ---\n";
    e1.read();
    e1.calculate();
    e1.display();

    cout << "\n--- Employee 2 ---\n";
    e2.read();
    e2.calculate();
    e2.display();

    return 0;
}