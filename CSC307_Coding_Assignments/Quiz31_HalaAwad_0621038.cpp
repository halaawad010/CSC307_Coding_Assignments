#include <iostream>
#include <unordered_map>
#include <iomanip>

using namespace std;


int most_occurred_number(int nums[], int size);


int main() {
    
    int nums[] = {4, 5, 7, 12, 7, 22, 45, 7, 29, 25};
    int size = sizeof(nums) / sizeof(nums[0]);

    
    cout << "Carson-Newman University\n";
    cout << "Computer Science\n";
    cout << "Name: Hala Awad\n";
    cout << "ID: 0621038\n";
    cout << "Email: hhawad@cn.edu\n";

    
    cout << "Array data structure: ";
    for (int i = 0; i < size; ++i) {
        cout << nums[i] << " ";
    }
    
    
    int mostOccurred = most_occurred_number(nums, size);
    cout << "\nMost occurred number: " << mostOccurred << "\n";

    return 0;
}


int most_occurred_number(int nums[], int size) {
    unordered_map<int, int> frequency;
    int maxCount = 0;
    int mostOccurred = nums[0];

    
    for (int i = 0; i < size; ++i) {
        frequency[nums[i]]++;
        
        if (frequency[nums[i]] > maxCount) {
            maxCount = frequency[nums[i]];
            mostOccurred = nums[i];
        }
    }

    return mostOccurred;
}
