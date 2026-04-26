#include <iostream>
using namespace std;

class overload {
    int x;

public:
    friend void operator >>(overload &o) {
        cin >> o.x;
    }

    friend void operator <<(overload &o) {
        cout << o.x;
    }
};

int main() {
    overload obj;

    cout << "Enter value: ";
    operator>>(obj);

    cout << "Value is: ";
    operator<<(obj);

    return 0;
}