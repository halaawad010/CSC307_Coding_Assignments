#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to perform linear search
int linearSearch(const vector<int>& arr, int value) {
    for (int i = 0; i < arr.size(); ++i) {
        if (arr[i] == value) {
            return i; // Return the index if found
        }
    }
    return -1; // Return -1 if not found
}

int main() {
    // Seed the random number generator
    srand(static_cast<unsigned int>(time(0)));

    // Create a vector to store 100 random integers
    vector<int> numbers(100);
    for (int i = 0; i < 100; ++i) {
        numbers[i] = rand() % 10000 + 1; // Random numbers between 1 and 10,000
    }

    // Display header information
    cout << "Carson-Newman Search Program" << endl;
    cout << "Computer Science" << endl;
    cout << "Name: Hala Awad, ID: 0621038, Email: hhawad@cn.edu" << endl;

    // Prompt user for a search value
    int searchValue;
    cout << "Enter a search value: ";
    cin >> searchValue;

    // Perform linear search
    int index = linearSearch(numbers, searchValue);

    // Output result
    if (index != -1) {
        cout << "Found " << searchValue << " at index " << index << "." << endl;
    } else {
        cout << searchValue << " not found in the array." << endl;
    }

    return 0;
}
