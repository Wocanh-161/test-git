#include <iostream>
using namespace std;
#include <math.h>

void sumdigits(int n, int& sum){
    for (int i=0; i<n; i++){
        if(n>0){
            sum += n%10;
            n /= 10;
        }
        else break;
    }
    sum = sum + n;
}

int GCD(int a, int b){
    while ( a != b){
        if (a > b) a -= b; else b -= a;
    }
    return a;
}

int main(){
    // int n, sum=0;
    // cout << "Nhap n: ";
    // cin >> n;
    // sumdigits(n,sum);
    // cout << sum << endl;
    
    // int a, b, gcd;
    // cout << "Nhap a,b: ";
    // cin >> a >> b;
    // cout << GCD(a,b) << endl;

    return 0;
}
