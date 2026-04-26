#include <iostream>
using namespace std;

class Matrix {
    int a[10][10], r, c;

public:
    void get() {
        cin >> r >> c;
        for(int i=0;i<r;i++)
            for(int j=0;j<c;j++)
                cin >> a[i][j];
    }

    void show() {
        for(int i=0;i<r;i++) {
            for(int j=0;j<c;j++){
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    }

    friend Matrix operator*(Matrix m1, Matrix m2);
};

Matrix operator*(Matrix m1, Matrix m2) {
    Matrix m3;
    m3.r = m1.r;
    m3.c = m2.c;

    for(int i=0;i<m3.r;i++)
        for(int j=0;j<m3.c;j++) {
            m3.a[i][j] = 0;
            for(int k=0;k<m1.c;k++)
                m3.a[i][j] += m1.a[i][k] * m2.a[k][j];
        }

    return m3;
}

int main() {
    Matrix m1, m2, m3;

    m1.get();
    m2.get();

    m3 = m1 * m2;

    m3.show();
}