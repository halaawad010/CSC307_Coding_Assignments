#include <iostream>
using namespace std;

const int MAX_SIZE = 10;

class Stack {
private:
    int items[MAX_SIZE];
    int top;

public:
    Stack() : top(-1) {}

    
    void push(int item) {
        if (isFull()) {
            cout << "Stack is full. Cannot push " << item << ".\n";
        } else {
            items[++top] = item;
            cout << item << " inserted.\n";
        }
    }

    
    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty. Cannot pop.\n";
        } else {
            int removedItem = items[top--];
            cout << removedItem << " is removed (popped).\n";
        }
    }

    
    bool isEmpty() {
        return top == -1;
    }

    
    bool isFull() {
        return top == MAX_SIZE - 1;
    }

    
    void displayItems() {
        if (isEmpty()) {
            cout << "STACK is empty.\n";
        } else {
            cout << "STACK is: ";
            for (int i = top; i >= 0; i--) {
                cout << items[i] << " ";
            }
            cout << endl;
        }
    }
};


void displayMenu() {
    cout << "[Stack Menu (1, 2, or 3, others to exit)]\n";
    cout << "0 - Exit.\n";
    cout << "1 - Push Item.\n";
    cout << "2 - Pop Item.\n";
    cout << "3 - Display Items (Print STACK).\n";
}

int main() {
    Stack stack;
    int choice, item;

    
    cout << "Carson-Newman University\n";
    cout << "Computer Science\n";
    cout << "Name: Hala Awad\n";
    cout << "ID: 0621038\n";
    cout << "Email: hhawad@cn.edu\n";

    
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter item to insert: ";
                cin >> item;
                stack.push(item);
                break;
            case 2:
                stack.pop();
                break;
            case 3:
                stack.displayItems();
                break;
            case 0:
                cout << "The exit of the Stack program!\n";
                break;
            default:
                cout << "An Invalid choice.\n";
                break;
        }
    } while (choice != 0);

    return 0;
}
