#include <iostream>
using namespace std;
void nhap(double& x, int& n) {
	cout << "Moi Thay nhap x: ";
	cin >> x;
	cout << "Moi Thay nhap n: ";
	cin >> n;
}
double S(double& x,int& n){
    int giaithua = 1;
    double tong = 1;
    for(int i = 1;i <= n;i++){
        giaithua *= i*2;
        x *= x;
        tong += x/giaithua;
        giaithua *= (i*2)+1;
        x *= x;
        i++;
    }
    return tong;
}
int main() {
	double x;
	int n;
	nhap(x, n);
    long long giaithua = 1;
    double tong = 1;
    int x1 = x ;
    int j = 1;
    for(int i = 1;i <= n+2;i++){
        giaithua *= j*2;
        x *= x1;
        tong += x/giaithua;
        cout << tong << " " << giaithua << " " << x << endl;
        giaithua *= j*2+1;
        j ++;
        x *= x1;
        i++;
    }
    cout << tong;
	return 0;
}
