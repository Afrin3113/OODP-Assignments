#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;

public:
    Student(string n, int r) {
        name = n;
        roll = r;
    }

    // Copy Constructor
    Student(const Student &s) {
        name = s.name;
        roll = s.roll;
        cout << "Copy Constructor Called\n";
    }

    void display() {
        cout << "Name: " << name << "\nRoll No: " << roll << endl;
    }
};

int main() {
    Student s1("Afrin", 101);
    Student s2 = s1;  // Copy

    s1.display();
    s2.display();

    return 0;
}