#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int n;
string a;


int main(){
	cin >> n;
	for(int i = 0;i < n;i++){
		cin >> a;
		bool _2 = 1, _8 = 1, _10 = 1, _16 = 1;
		for(int i = 0;i < a.length();i++){
			if(a[i] > 'F') _16 = false;
			if(a[i] > '9') _10 = false;
			if(a[i] >= '8') _8 = false;
			if(a[i] >= '2') _2 = false;
		}
		if(!_16) printf("0 0 0 0\n");
		else if(!_10) printf("0 0 0 1\n");
		else if(!_8) printf("0 0 1 1\n");
		else if(!_2) printf("0 1 1 1\n");
		else printf("1 1 1 1\n");
	}
	return 0;
}
