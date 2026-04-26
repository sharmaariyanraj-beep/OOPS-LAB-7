#include <iostream>
#include <cmath>
using namespace std;

class Cartesian;

class Polar {
    float r, t;

public:
    Polar(float a, float b) {
        r = a; t = b;
    }

    operator Cartesian();  
};

class Cartesian {
    float x, y;

public:
    Cartesian(float a=0, float b=0) {
        x = a; y = b;
    }

    void show() {
        cout << x << " " << y;
    }
};

Polar::operator Cartesian() {
    return Cartesian(r*cos(t), r*sin(t));
}

int main() {
    Polar p(10,5);
    Cartesian c = p;

    c.show();
}