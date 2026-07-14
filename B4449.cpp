#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int main(){
	int n;
	cin >> n;
	string password;
	for(int i=0;i<n;i++){
		cin >> password;
		if(password.length() < 8){
			cout << 'N' << endl;
			continue;
		}
		bool hasUpper = false;
		bool hasDigit = false;
		for(char c : password){
			if(c >= 'A' && c <= 'Z'){
				hasUpper = true;
			}else if(c >= '0' && c <= '9'){
				hasDigit = true;
			}
		}
		if(hasUpper && hasDigit){
			cout << 'Y' << endl;
		}else{
			cout << 'N' << endl;
		}
	}
	return 0;
}

