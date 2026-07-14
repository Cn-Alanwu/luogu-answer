#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int n,a[5003] = {1, 2};


int main(){
	cin >> n;
	for(int i = 2;i < n;i++){
		a[i] = a[i - 1] + a[i - 2];
	}
	cout << a[n - 1];
	return 0;
}
