#include<iostream>
using namespace std;

class Student{
public:
    virtual void display() = 0;
};

class Engineering : public Student{
public:
    void display(){
        cout << "Student of Engineering" << endl;
    }
};

class Medicine : public Student{
public:
    void display(){
        cout << "Student of Medicine" << endl;
    }
};

class Science : public Student{
public:
    void display(){
        cout << "Student of Science" << endl;
    }
};

int main(){
    Student *s[3];

    Engineering e;
    Medicine m;
    Science sc;

    s[0] = &e;
    s[1] = &m;
    s[2] = &sc;

    for(int i = 0; i < 3; i++){
        s[i]->display();
    }

    return 0;
}