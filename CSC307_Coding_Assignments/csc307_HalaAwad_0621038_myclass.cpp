#include <iostream> // Use iostream instead of bits/stdc++.h for standard input/output
using namespace std;

class Student {
private:
    int ID;
    int age; // Removed underscores

public:
    // Constructor
    Student(int i, int x) {
        ID = i;
        age = x;
    }

    // Changed return type from int to void
    void getData() const { // Function should not modify member variables
        cout << "ID:" << ID << ", "; // Use ID without incrementing
        cout << "Age:" << (age + 1) << endl; // Increment age for output only
    }
};

int main() {
    Student stdObj1(1234, 20); // non-const object
    const Student stdObj2(5678, 25); // const object

    // User interface for output result
    cout << "Carson-Newman University" << endl;

    // Call const function
    stdObj1.getData();
    stdObj2.getData();
}
