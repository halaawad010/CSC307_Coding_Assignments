#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n; // To store the size of the queue
    cout << "Enter the size of the priority queue: ";
    cin >> n; // Taking input for size

    // Creating a priority queue of integers (max-heap by default)
    priority_queue<int> pq;

    // Inserting elements into the priority queue
    cout << "Enter " << n << " integers to insert into the priority queue:\n";
    for (int i = 0; i < n; i++) {
        int element;
        cin >> element; // Taking user input for each element
        pq.push(element); // Inserting the element into the priority queue
    }

    // Displaying the top element and removing it until the priority queue is empty
    cout << "\nProcessing the priority queue...\n";
    while (!pq.empty()) {
        cout << "Top element: " << pq.top() << endl; // Display the top element
        
        int removedElement = pq.top();  // Store the removed element
        pq.pop(); // Remove the top element
        
        // Output the removed element message
        cout << "Removed element: " << removedElement << endl;
    }

    // After all elements are removed, the queue will be empty
    cout << "Priority Queue is now empty!" << endl;

    return 0;
}
