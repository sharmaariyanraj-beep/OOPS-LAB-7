#include<iostream>
using namespace std;

class Time{
    int h, m, s;

public:
    Time(int hh=0, int mm=0, int ss=0){
        h = hh;
        m = mm;
        s = ss;
    }

    Time operator+(Time t){
        Time temp;

        temp.h = h + t.h;
        temp.m = m + t.m;
        temp.s = s + t.s;

        return temp;
    }

    void show(){
        cout << h << ":" << m << ":" << s;
    }
};

int main(){
    Time t1(5,15,34), t2(9,53,58), t3;

    t3 = t1 + t2;
    t3.show();

    return 0;
}