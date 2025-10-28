#include <iostream>
using namespace std;
#include <math.h>
void swap(int& a, int& b, int& tmp){
    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;
    tmp = a;
    a=b;
    b=tmp;
    cout << a << " " << b << endl;
}
void caculateBMI(double H, double W, double BMI){
    cout << "Nhap weight: ";
    cin >> W;
    cout << "Nhap height: ";
    cin >> H;
    BMI = W / H * H;
    cout << "Chi so BMI: " << BMI;
}

int main(){
    int a,b,tmp;
    swap(a,b,tmp);

    return 0;
}
