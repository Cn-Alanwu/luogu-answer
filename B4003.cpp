#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int a;


int main(){
	cin >> a;
	for(int i = int('A');i <= int('Z');i++){
		cout << char(((i + a % 26) - 'A' ) % 26 + 'A');
	}
	return 0;
}
