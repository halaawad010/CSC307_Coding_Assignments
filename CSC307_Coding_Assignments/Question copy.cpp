#include <iostream>
#include <string>
using namespace std;

class Calculator {
private:
    float a;
    float b;

    void set_val(float x, float y) {  // Corrected method signature
        a = x;  // Set the private members
        b = y;
    }

public:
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

    // Added a public method to set values
    void input_vals(float x, float y) {
        set_val(x, y);  // Call private method to set values
    }
};

int main() {
    float x, y;
    Calculator cal;  // Corrected object instantiation

    cout << "Carson-Newman Calculator" << endl;
    cout << "Enter first number: ";
    cin >> x;  // Use cin to read input
    cout << "Enter second number: ";
    cin >> y;

    cal.input_vals(x, y);  // Call the method to set values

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

    return 0;  // Add return statement for main
}
