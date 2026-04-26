#include<iostream>
using namespace std;

class Shape{
public:
    virtual void area() = 0;
    virtual void display() = 0;
};

class Circle : public Shape{
    float radius, result;
public:
    Circle(float r){
        radius = r;
    }

    void area(){
        result = 3.14 * radius * radius;
    }

    void display(){
        cout << "Shape: Circle" << endl;
        cout << "Area: " << result << endl;
    }
};

class Rectangle : public Shape{
    float l, b, result;
public:
    Rectangle(float length, float breadth){
        l = length;
        b = breadth;
    }

    void area(){
        result = l * b;
    }

    void display(){
        cout << "Shape: Rectangle" << endl;
        cout << "Area: " << result << endl;
    }
};

class Triangle : public Shape{
    float b, h, result;
public:
    Triangle(float base, float height){
        b = base;
        h = height;
    }

    void area(){
        result = 0.5 * b * h;
    }

    void display(){
        cout << "Shape: Triangle" << endl;
        cout << "Area: " << result << endl;
    }
};

int main(){
    Shape *s;

    Circle c(5);
    Rectangle r(10, 4);
    Triangle t(6, 3);

    s = &c;
    s->area();
    s->display();

    s = &r;
    s->area();
    s->display();

    s = &t;
    s->area();
    s->display();

    return 0;
}