#include <bits/stdc++.h>
#include <iostream>
using namespace std;

long long n, a[1003], b[1003], sum, max1;
int main(){
	cin >> n;
	for(int i = 0;i < n;i++){
		cin >> a[i];
	}
	for(int i = 0;i < n;i++){
		if(a[i] <= max1){
			b[i] = max1 + 1;
			max1++;
		}else{
			b[i] = a[i];
			max1 = b[i];
		}
	}
	for(int i = 0;i < n;i++){
		sum += b[i];
	}
	cout << sum;
	return 0;
}
