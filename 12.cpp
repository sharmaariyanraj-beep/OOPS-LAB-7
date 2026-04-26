#include <iostream>
using namespace std;

class convert {
    float x;

public:
    void get() {
        cin >> x;
    }

    operator float() {
        return x;
    }
};

int main() {
    convert t;
    float f;

    cout << "Enter value : ";
    t.get();

    f = t; 

    cout << f;

    return 0;
}