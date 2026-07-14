#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int a[100003], k, n, Max, Min = 100000;


int main(){
	cin >> n >> k;
	for(int i = 0;i < n;i++){
		cin >> a[i];
	}
	for(int i = 0;i < n;i++){
		if(a[i] > Max){
			Max = a[i];
		}else if(a[i] < Min){
			Min = a[i];
		}
	}
	for(int i = 0;i < n;i++){
		if(a[i] < k){
			cout << Min;
		}else if(a[i] > k){
			cout << Max;
		}else{
			cout << a[i];
		}
		cout << ' ';
	}
	return 0;
}
