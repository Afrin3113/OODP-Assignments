#include <iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    Student(int m) {
        marks = m;
    }

    // Overload > operator
    bool operator > (Student s) {
        return marks > s.marks;
    }

    void display() {
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s1(85), s2(75);

    s1.display();
    s2.display();

    if(s1 > s2)
        cout << "Afrin scored higher\n";
    else
        cout << "Second student scored higher\n";

    return 0;
}