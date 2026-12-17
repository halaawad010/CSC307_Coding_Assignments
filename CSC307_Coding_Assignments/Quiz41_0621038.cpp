#include <iostream>
#include <algorithm>
using namespace std;


void three_largest(int arr[], int arr_size);

int main() {
    
    cout << "Carson-Newman University" << endl;
    cout << "Name: Hala Awad" << endl;
    cout << "ID: 0621038" << endl;
    cout << "Email: hhawad@cn.edu" << endl;

    
    int nums[] = {7, 12, 70, 15, 19, 32, 56, 9, 26, 38};
    int arr_size = sizeof(nums) / sizeof(nums[0]);

    
    cout << "Array data structure: ";
    for (int i = 0; i < arr_size; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;

    
    three_largest(nums, arr_size);

    return 0;
}


void three_largest(int arr[], int arr_size) {
    if (arr_size < 3) {
        cout << "Array must have at least 3 elements" << endl;
        return;
    }

 
    sort(arr, arr + arr_size, greater<int>());


    cout << "The three largest elements are: ";
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
