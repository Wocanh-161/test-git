#include <iostream>
using namespace std;
#include <math.h>

void tomorrow(int& D, int& M, int& Y){
    nhaplai:
    cout << "Nhap ngay (DD MM YYYY): ";
    cin >> D >> M >> Y;
    if (D>0 && D<=31){
        switch (M){
            case 1: case 3: case 5: case 7: case 8: case 10: 
                if (D>0 && D<31) {
                    D++;
                    cout << D << " " << M << " " << Y;
                }
                else{
                    D = 1;
                    M++;
                    cout << D << " " << M << " " << Y;
                }
                break;
            case 4: case 6: case 9: case 11:
                if (D>0 && D<30) {
                    D++;
                    cout << D << " " << M << " " << Y;
                }
                else{
                    D = 1;
                    M++;
                    cout << D << " " << M << " " << Y;
                }
                break;
            case 12:
                if (D>0 && D<31) {
                    D++;
                    cout << D << " " << M << " " << Y;
                }
                else{
                    D = 1;
                    M = 1;
                    Y++;
                    cout << D << " " << M << " " << Y;
                }
                break;
            case 2:
                if(Y%4==0 && Y%100!=0){
                    if (D>0 && D<29) {
                        D++;
                        cout << D << " " << M << " " << Y;
                    }
                    else if(D==29){
                        D = 1;
                        M = 1;
                        Y++;
                        cout << D << " " << M << " " << Y;
                    }
                    else cout << "Not a valid date";
                }
                else{
                    if (D>0 && D<28) {
                        D++;
                        cout << D << " " << M << " " << Y;
                    }
                    else if (D==28){
                        D = 1;
                        M = 1;
                        Y++;
                        cout << D << " " << M << " " << Y;
                    }
                    else cout << "Not a valid date";
                }
                break;
            }
        }
        else goto nhaplai;
}
void approximate(float x, int k, double e, double mu, double kkk){
    cout << "Nhap x: ";
    cin >> x;
    cout << "Nhap k: ";
    cin >> k;
    for (int i=1; i<=k; i++){
        mu = (double)pow(x,i);
        kkk *= i;
        e += mu / kkk;
    }
    cout << e + 1 << endl;
}
void reserveNumber(int n, int arr[50]){
    cout << "Nhap n: ";
    cin >> n;
    int tmp = n;
    int i=0;
    while(tmp>0){
        arr[i] = tmp %10;
        tmp /= 10;
        i++;
    }
    if (arr[0]==0){
        cout << "No reverse number";
    }
    else {
        for (int j=0; j<i; j++){
            cout << arr[j];
        }
    }
    cout << endl;
}
void SmallestandBiggest(long long n, int tmp, int big, int small){
    cout << "Nhap n: ";
    cin >> n;
    int i=0;
    while (n>0){
        tmp = n%10;
        if (big < tmp) big = tmp;
        if (small > tmp) small = tmp;
        n /=10;
        i++;
    }
    cout << small << " " << big << endl;
}
int main(){
    
    // int D, M, Y;
    // tomorrow(D,M,Y);
    
    // float x;
    // int k;
    // double e=0, mu, kkk=1;
    // approximate(x,k,mu,e,kkk);

    // int n, arr[50];
    // reserveNumber(n, arr);

    long long n;
    int tmp, big=0, small=9;
    SmallestandBiggest(n,tmp,big,small);

    return 0;
}
