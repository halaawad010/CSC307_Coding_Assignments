#include <iostream>
#include <list>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

int main()
{
    // Mission 1: Generate 500 random numbers from 1 to 999 and store them in a list
    srand(time(0));

    list<int> mylist;

    // Generate 500 random numbers between 1 and 999
    for (int i = 0; i < 500; ++i) {
        mylist.push_back(rand() % 999 + 1);
    }

    cout << "Carson-Newman University" << endl;
    cout << "Computer Science" << endl;
    cout << "Name: Hala Awad" << endl;
    cout << "Random 500 Data set:";

    // Display the generated data
    for (list<int>::iterator it = mylist.begin(); it != mylist.end(); ++it) {
        cout << ' ' << *it;
    }

    cout << "\nSize of data is " << mylist.size() << "." << endl;
    cout << '\n';

    // Mission 2: Remove duplicate values using unique() and erase()
    mylist.sort();
    mylist.unique();        
    
    // Display the list after removing duplicates
    cout << "---------------------------------------------------" << endl;
    cout << "After removing duplicate values ..." << endl;
    cout << "Clean up dataset:";

    for (list<int>::iterator it = mylist.begin(); it != mylist.end(); ++it) {
        cout << ' ' << *it;
    }

    cout << "\nSize of data is " << mylist.size() << "." << endl;
    cout << '\n';

    return 0;
}
