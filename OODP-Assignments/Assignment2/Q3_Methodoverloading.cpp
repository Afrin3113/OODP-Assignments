#include <iostream>
using namespace std;

class Student {
public:
    int calculateMarks(int internal, int external) {
        return internal + external;
    }

    int calculateMarks(int internal, int external, int assignment) {
        return internal + external + assignment;
    }
};

int main() {
    Student s;

    cout << "Total (2 params): " << s.calculateMarks(30, 50) << endl;
    cout << "Total (3 params): " << s.calculateMarks(30, 50, 20) << endl;

    return 0;
}