#include <iostream>
using namespace std;

#define MAX_SIZE 10

class Stack {
public:
    int top;
    int size[MAX_SIZE];

    Stack() {
        top = -1;
    }

    bool push(int page);
    int pop();
    bool is_empty();
};

bool Stack::is_empty() {
    return (top < 0);
}

bool Stack::push(int page) {
    if (top >= MAX_SIZE - 1) {
        cout << "Stack overflow! Cannot push " << page << endl;
        return false;
    }
    size[++top] = page;
    return true;
}

int Stack::pop() {
    if (is_empty()) {
        cout << "Stack underflow! Cannot pop from an empty stack." << endl;
        return -1;
    }
    return size[top--];  
}

int main() {
    Stack dataObj;

    dataObj.push(100);
    dataObj.push(200);
    dataObj.push(300);
    dataObj.push(400);
    dataObj.push(500);

    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;
    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;

    dataObj.push(600);
    dataObj.push(700);

    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;
    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;
    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;
    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;
    cout << "Data: " << dataObj.pop() << " popped from stack " << endl;

    return 0;
}

