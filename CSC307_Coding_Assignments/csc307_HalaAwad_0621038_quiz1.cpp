#include <iostream>
using namespace std;

class YouClass {

private:
    int x;
    int y;
    int z;

public:
    YouClass() : x(1), y(1), z(1) {}

    YouClass(int a, int b, int c) : x(a), y(b), z(c) {}

    int getX() const {
        return x;
    }

    int getY() const {
        return y;
    }

    int getZ() const {
        return z;
    }
};

int main() {
    YouClass obj1;
    YouClass obj2(3, 5, 7); 

    cout << "obj1 (x,y,z)=" << obj1.getX() << obj1.getY() << obj1.getZ() << endl;
    cout << "obj2 (x,y,z)=" << obj2.getX() << obj2.getY() << obj2.getZ() << endl;

    return 0;
}
