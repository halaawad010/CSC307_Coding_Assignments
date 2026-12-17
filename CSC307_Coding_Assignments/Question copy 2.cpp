#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    int age;

public:
    Student(int x) {
        age = x;
    }

    int getAge() const {
        cout << "Age:" << age << endl;
        return age;
    }

    int getAge_inc() {
        if (this) {
            age++;
            return age;
        }
        return 0;
    }
};

int main() {
    int age1 = 0;
    int age2 = 0;

    Student stdObj1(20);
    const Student stdObj2(25);

    cout << "Carson-Newman University" << endl;

    stdObj1.getAge();
    stdObj2.getAge();

    age1 = stdObj1.getAge_inc();
    age2 = 0;

    cout << "Student1: " << age1 << endl;
    cout << "Student2: " << age2 << endl;

    return 0; 
}
