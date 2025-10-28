#include <iostream>
using namespace std;
#include <math.h>
#include <iomanip>

void caculateBMI(double H, double W, double BMI){
    cout << "Nhap weight: ";
    cin >> W;
    cout << "Nhap height: ";
    cin >> H;
    BMI = W / (H * H);
    cout << "Chi so BMI: " << (double)BMI;
}

int main(){
    double H,W,BMI;
    caculateBMI(H,W,BMI);

    return 0;
}
