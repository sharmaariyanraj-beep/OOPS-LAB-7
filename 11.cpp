#include <iostream>
using namespace std;

class convert {
    float x;

public:
    convert(float a) {
        x = a;
    }

    void show() {
        cout << x;
    }
};

int main() {
    float f;

    cout << "Enter value : ";
    cin >> f;

    convert t = f; 

    t.show();

    return 0;
}