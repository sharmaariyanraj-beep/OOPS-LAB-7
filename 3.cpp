#include<iostream>
using namespace std;

class Triangle{
public:

    float area(float base, float height){
        return 0.5 * base * height;
    }

    float area(float side){
        return (1.732 / 4) * side * side;
    }

    float area(float base, float height, int){
        return 0.5 * base * height;
    }
};

int main(){
    Triangle t;

    cout << "Right Angle Triangle Area: " << t.area(6, 4) << endl;
    cout << "Equilateral Triangle Area: " << t.area(5) << endl;
    cout << "Isosceles Triangle Area: " << t.area(6, 4, 1) << endl;

    return 0;
}