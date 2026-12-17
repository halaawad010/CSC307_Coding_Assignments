#include <iostream>
using namespace std;

class MyClass {
private:
    int data;
public:
    MyClass() : data(1) {}

    void setData(int value) {
        if (value < 100) {
            data = value;
        } else {
            data = 1;
        }
    }

    int getData() const {
        return data;
    }
};

int main() {
    MyClass obj1;
    MyClass obj2;
    obj1.setData(50);
    obj2.setData(150);

    cout << "data1=" << obj1.getData() << endl;
    cout << "data2=" << obj2.getData() << endl;

    return 0;
}
