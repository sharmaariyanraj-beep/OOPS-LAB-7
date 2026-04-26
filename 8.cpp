#include <iostream>
using namespace std;

class overload {
    int a[5];

public:
    void get() {
        for(int i=0;i<5;i++)
            cin >> a[i];
    }

    int operator[](int i) {
        if(i<0 || i>=5) {
            cout<<"Out of bound";
            return -1;
        }
        return a[i];
    }
};

int main() {
    overload x;
    int i;

    x.get();

    cout<<"Enter index: ";
    cin>>i;

    cout<<x[i];

    return 0;
}