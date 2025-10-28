#include <iostream>
using namespace std;
#include <math.h>

bool isPerfectSquare(int& n, int& tmp){
    cout << "Nhap n: ";
    cin >> n;
    tmp = sqrt(n);
    return (tmp * tmp == n);
}
int main(){
    int n, tmp=1;
    if (isPerfectSquare(n,tmp)) cout << "true" << endl;
    else cout << "false" << endl;

    return 0;
}
