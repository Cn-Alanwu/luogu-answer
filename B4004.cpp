#include <bits/stdc++.h>
#include <iostream>
using namespace std;


long long n, a[100000], t;


bool is(long long q[100000], long long x){
	sort(q, q + x);
	long long alpha = q[x - 1];
	for(long long i = 0;i < x;i++){
		if(alpha % q[i] != 0) return false;
	}
	return true;
}

int main(){
	cin >> t;
	while(t--){
		cin >> n;
		for(int i = 0;i < n;i++){
			cin >> a[i];
		}
		if(is(a, n)) cout << "Yes" << endl;
		else cout << "No" << endl;
	}
	return 0;
}
