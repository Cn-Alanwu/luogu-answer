#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int a, sum;
string n;


int main(){
	cin >> a;
	cin >> n;
	for(int i = 0;i < a;i++){
		if(n[i] >= 'a' && n[i] <= 'z') sum += n[i] - 'a' + 1;
		else sum -= n[i];
	}
	cout << sum;
	return 0;
}
