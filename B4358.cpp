#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int n, s=0, c;


int main(){
	cin>>n;
	while(n--){
		cin>>c;
		while(c){
			s+=c%2;
			c/=2;
		}
	}
	cout<<s<<" "<<s%2;
	return 0;
}

