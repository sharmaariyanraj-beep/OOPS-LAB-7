#include<iostream>
using namespace std;

class polygon{
public:
    int width, height;

    void setvalue(){
        cout<<"Enter width:"<<endl;
        cin>>width;
        cout<<"Enter height"<<endl;
        cin>>height;
    }

    virtual void calculatearea()=0;
};

class Rectangle : public polygon{
public:
    void calculatearea(){
        cout << "Area : " << width * height << endl;
    }
};

class Triangle : public polygon{
public:
    void calculatearea(){
        cout << "Area : " << 0.5 * width * height << endl;
    }
};

int main(){
    polygon *p;
    Rectangle r;
    Triangle t;

    r.setvalue();
    t.setvalue();
    p = &r;
    p->calculatearea();
    p = &t;
    p->calculatearea();

    return 0;
}