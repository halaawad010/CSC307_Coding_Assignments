#include <iostream> // Use iostream instead of bits/stdc++.h for standard input/output
using namespace std;

class Student {
private:
    int age;

public:
    // Constructor
    Student(int x) {
        age = x;
    }

    // Constant function should not modify age
    void getAge() const {
        cout << "Age:" << age << endl; // Just display the age without incrementing
    }

    // Increment function for non-const objects
    int getAge_inc() {
        age++; // Increment and return the incremented value
        return age;
    }

    // New function to return 0 for const objects
    int getConstAge_inc() const {
        return 0; // Return 0 for const objects
    }
};

int main() {
    int age1 = 0;
    int age2 = 0;

    Student stdObj1(20);
    const Student stdObj2(25);

    cout << "Carson-Newman University" << endl;

    stdObj1.getAge(); // Call to getAge() for stdObj1
    stdObj2.getAge(); // Call to getAge() for stdObj2

    // Call getAge_inc for non-const object stdObj1
    age1 = stdObj1.getAge_inc();

    // Call the new method for const object stdObj2
    age2 = stdObj2.getConstAge_inc();

    cout << "Student1: " << age1 << endl;
    cout << "Student2: " << age2 << endl; 

    return 0;
}
