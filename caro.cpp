#include <iostream>
using namespace std;
int main()
{
    int n, a[10];
    char characters[10];

    cin >> n;

    // Viết code ở đây
	for (int i=0; i<n; i++){
		cin >> characters[i];
		a[i] = (int)characters[i];
	}
	for (int i=n-1; i>0; i--){
		for (int j=0; j<i; j++){
			if (characters[j]>characters[j+1]){
				
				int tmp = characters[j];
				characters[j] = characters[j+1];
				characters[j+1] = tmp;
			}
		}
	}
	for (int i=0; i<n; i++){
		cout << (char)characters[i] << " ";
	}

    return 0;
}
