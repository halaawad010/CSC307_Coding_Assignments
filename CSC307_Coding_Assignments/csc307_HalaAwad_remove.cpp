#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main() {
 
    list<int> data = {3, 8, 16, 3, 28, 77, 3, 29, 85, 38, 5, 5, 5, 4, 69, 7, 7, 7, 7, 7};
    
    cout << "Carson-Newman University" << endl;
    
    
    cout << "Data set: ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << endl;

   
    cout << "Size of data is " << data.size() << "." << endl;

 
    data.sort();

   
    data.unique();

    
    cout << "After remove duplicate values..." << endl;
    cout << "Data set: ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << endl;

   
    cout << "Size of data is " << data.size() << "." << endl;

    return 0;
}

/* Output:

Carson-Newman University
Data set: 3 8 16 3 28 77 3 29 85 38 5 5 5 4 69 7 7 7 7 7
Size of data is 20.
After remove duplicate values...
Data set: 3 4 5 7 8 16 28 29 38 69 77 85
Size of data is 12.

*/
