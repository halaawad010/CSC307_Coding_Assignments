#include <iostream>
#include <iomanip>

using namespace std;


double sum(const double nums[], int size) {
    double total = 0;
    for (int i = 0; i < size; ++i) {
        total += nums[i];
    }
    return total;
}


double avg(const double nums[], int size) {
    return sum(nums, size) / size;
}

int main() {
    
    double nums[] = {83.14, 92.58, 88.92, 73.47, 96.38};
    int size = sizeof(nums) / sizeof(nums[0]);


    cout << "Name: Hala Awad\n";
    cout << "ID: 0621038\n";
    cout << "Email: hhawad@cn.edu\n";

    
    double totalSum = sum(nums, size);
    double average = avg(nums, size);

  
    cout << "Array: ";
    for (int i = 0; i < size; ++i) {
        cout << nums[i] << " ";
    }
    
    
    cout << "\nSum of given array is " << fixed << setprecision(2) << totalSum << "\n";
    cout << "Average of given array is " << fixed << setprecision(3) << average << "\n";

    return 0;
}
