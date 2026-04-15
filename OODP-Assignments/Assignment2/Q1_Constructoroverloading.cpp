#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;

public:
    // Default constructor
    Student() {
        name = "Afrin";
        roll = 0;
        cout << "Default Constructor Called\n";
    }

    // Parameterized constructor
    Student(string n, int r) {
        name = n;
        roll = r;
        cout << "Parameterized Constructor Called\n";
    }

    void display() {
        cout << "Name: " << name << "\nRoll No: " << roll << endl;
    }
};

int main() {
    Student s1;                 // Default
    Student s2("Afrin", 101);   // Parameterized

    s1.display();
    s2.display();

    return 0;
}