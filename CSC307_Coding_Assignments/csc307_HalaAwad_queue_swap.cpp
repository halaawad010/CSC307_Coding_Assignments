#include <iostream>
#include <list>
using namespace std;

int main() {
   
    list<int> data = {3, 8, 16, 0, 28, 77, 0, 29, 85, 38, 5, 0, 0, 4, 69};
    
   
    cout << "Data set: ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << endl;

   
    cout << "Size of data is " << data.size() << "." << endl;

  
    data.remove(0);

   
    cout << "After remove 0 ..." << endl;
    cout << "Data set: ";
    for (int num : data) {
        cout << num << " ";
    }
    cout << endl;

    
    cout << "Size of data is " << data.size() << "." << endl;

    return 0;
}

/* Output:

Data set: 3 8 16 0 28 77 0 29 85 38 5 0 0 4 69
Size of data is 15.
After remove 0 ...
Data set: 3 8 16 28 77 29 85 38 5 4 69
Size of data is 11.
*/

