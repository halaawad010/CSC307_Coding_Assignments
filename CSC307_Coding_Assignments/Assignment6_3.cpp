#include <iostream>
#include <string>
using namespace std;

class Calculator {
private:
    float a;
    float b;

    void set_val(float x, float y); // Function prototype

public:
    // Method to call set_val
    void initialize(float x, float y) {
        set_val(x, y);
    }

    float add() {
        return a + b;
    }
    float sub() {
        return a - b;
    }
    float mul() {
        return a * b;
    }
    float div() {
        if (b == 0) {
            cout << "Cannot divide by 0" << endl;
            return -1;
        } else {
            return a / b;
        }
    }
};

// Function definition
void Calculator::set_val(float x, float y) {
    a = x;
    b = y;
}

int main() {
    float x, y;
    Calculator cal; // Declare cal as an instance of Calculator

    cout << "Carson-Newman Calculator" << endl;
    cout << "Enter first number: ";
    cin >> x; // Correct input statement
    cout << "Enter second number: ";
    cin >> y; // Correct input statement

    cal.initialize(x, y); // Call the public method to set values

    // User interface for output result
    cout << "------------------------" << endl;
    cout << "Result of calculation..." << endl;

    float a_res = cal.add();
    cout << "Addition: " << a_res << endl;

    float s_res = cal.sub();
    cout << "Subtraction: " << s_res << endl;

    float m_res = cal.mul();
    cout << "Multiplication: " << m_res << endl;

    float d_res = cal.div();
    cout << "Division: " << d_res << endl;

    return 0;
}
