#include <iostream>
#include <queue>
using namespace std;

int main()
{
    
    queue<int> myqueue;
    myqueue.push(10);
    myqueue.push(20);
    myqueue.push(30);
    myqueue.push(40);
    myqueue.push(50);
    myqueue.push(60);
    myqueue.push(70);
    myqueue.push(80);
    myqueue.push(90);
    myqueue.push(100);

   
    cout << "Queue values: ";
    queue<int> tempQueue = myqueue;
    while (!tempQueue.empty()) {
        cout << tempQueue.front() << " ";
        tempQueue.pop();
    }
    cout << endl;


    int sum = 0;
    while (!myqueue.empty()) {
        sum += myqueue.front();
        myqueue.pop();
    }

 
    cout << "sum=" << sum << endl;

    return 0;
}

/* Output:

Queue values: 10 20 30 40 50 60 70 80 90 100
sum=550
*/

