#include <iostream>
using namespace std;
#include <math.h>

void countDigits(int n, int &dem){
    for (int i=1; i<n; i++){
        if (n>0){
            n /= 10;
            dem ++;
        }
        else break;
    }
}
int main(){
    int n, dem=1;
    cout << "Nhap n: ";
    cin >> n;
    countDigits(n,dem);
    cout << dem << endl;

    return 0;
}
