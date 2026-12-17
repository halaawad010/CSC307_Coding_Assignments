#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    const int NUM_EMP = 5;
    int hours[NUM_EMP];
    int count;

    ofstream dataFile("emp_hours.dat");

    if (!dataFile) {
        cout << "Error opening data file\n";
    } else {
        for (count = 0; count < NUM_EMP; count++) {
            cout << "Enter the hours worked by employee " << (count + 1) << ": ";
            cin >> hours[count];
            dataFile << "Employee" << (count + 1) << ": " << hours[count] << endl;
        }
    }

    cout << "The numbers were saved to the file." << endl;

    dataFile.close(); 
    return 0;
}
