#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int n, a[1003], sum;


bool quiet(int a, int b){
	int c = a + b;
	for(int i = 0;i <= int(sqrt(c));i++){
		if(i * i == c) return true;
	}
	return false;
}


int main(){
	cin >> n;
	for(int i = 0;i < n;i++) cin >> a[i];
	for(int i = 0;i < n;i++){
		for(int j = i + 1;j < n;j++){
			if(quiet(a[i], a[j])) sum++;
		}
	}
	cout << sum;
	return 0;
}
