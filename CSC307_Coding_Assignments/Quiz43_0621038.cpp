#include <iostream>
#include <iomanip>
using namespace std;


template <typename T>
class Calculator {
public:
    T num1, num2;

  
    T add() {
        return num1 + num2;
    }

    
    T subtract() {
        return num1 - num2;
    }

   
    T multiply() {
        return num1 * num2;
    }

  
    T divide() {
        if (num2 != 0)
            return num1 / num2;
        else {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }

   
    void displayResults() {
        cout << "Numbers are: " << num1 << " and " << num2 << endl;
        cout << "Addition is: " << add() << endl;
        cout << "Subtraction is: " << subtract() << endl;
        cout << "Product is: " << multiply() << endl;
        cout << "Division is: " << fixed << setprecision(5) << divide() << endl;
    }
};

int main() {
    int choice;
    
    while (true) {
      
        cout << "C-N Calculator Menu (1 or 2 others to exit)" << endl;
        cout << "0 - exit" << endl;
        cout << "1 - Integer calculator" << endl;
        cout << "2 - Floating-point calculator" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 0) {
            cout << "The exit of the calculator program!" << endl;
            break;
        }
        
        if (choice == 1) {
           
            int int_num1, int_num2;
            cout << "Enter two integer values (ex:20 10): ";
            cin >> int_num1 >> int_num2;

          
            Calculator<int> intCalc;
            intCalc.num1 = int_num1;
            intCalc.num2 = int_num2;
            cout << "Int results:" << endl;
            intCalc.displayResults();
        } else if (choice == 2) {
            
            float float_num1, float_num2;
            cout << "Enter two floating-point values (ex:6.4 2.2): ";
            cin >> float_num1 >> float_num2;

            
            Calculator<float> floatCalc;
            floatCalc.num1 = float_num1;
            floatCalc.num2 = float_num2;
            cout << "Float results:" << endl;
            floatCalc.displayResults();
        } else {
            cout << "Invalid choice, please select 0, 1, or 2." << endl;
        }
    }

    return 0;
}
