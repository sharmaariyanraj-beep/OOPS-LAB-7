#include <iostream>
using namespace std;

class overload {
    int a, b, c;

public:
    void operator()(int x, int y, int z) {
        a = x;
        b = y;
        c = z;
    }

    void show() {
        cout << a <<  b <<  c;
    }
};

int main() {
    overload obj;
    int x, y, z;

    cout << "Enter 3 values for x , y and z : ";
    cin >> x >> y >> z;

    obj(x, y, z);   

    obj.show();

    return 0;
}