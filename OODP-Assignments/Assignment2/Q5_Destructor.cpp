#include <iostream>
using namespace std;

class Student {
public:
    Student() {
        cout << "Student Created\n";
    }

    ~Student() {
        cout << "Student record deleted\n";
    }
};

int main() {
    Student s1;
    return 0;
}