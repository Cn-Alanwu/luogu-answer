#include <bits/stdc++.h>
#include <iostream>
using namespace std;


string m01 = ".....", m02 = ".***.", m03 = ".***.", m04 = ".***.", m05 = ".....";
string m11 = "****.", m12 = "****.", m13 = "****.", m14 = "****.", m15 = "****.";
string m21 = ".....", m22 = "****.", m23 = ".....", m24 = ".****", m25 = ".....";
string m31 = ".....", m32 = "****.", m33 = ".....", m34 = "****.", m35 = ".....";
string pri1, pri2, pri3, pri4, pri5;
string a;


int main(){
	cin >> a;
	for(int i = 0;i < a.length();i++){
		if(a[i] == '0'){
			pri1 = pri1 + m01;
			pri2 = pri2 + m02;
			pri3 = pri3 + m03;
			pri4 = pri4 + m04;
			pri5 = pri5 + m05;
		}else if(a[i] == '1'){
			pri1 = pri1 + m11;
			pri2 = pri2 + m12;
			pri3 = pri3 + m13;
			pri4 = pri4 + m14;
			pri5 = pri5 + m15;
		}else if(a[i] == '2'){
			pri1 = pri1 + m21;
			pri2 = pri2 + m22;
			pri3 = pri3 + m23;
			pri4 = pri4 + m24;
			pri5 = pri5 + m25;
		}else if(a[i] == '3'){
			pri1 = pri1 + m31;
			pri2 = pri2 + m32;
			pri3 = pri3 + m33;
			pri4 = pri4 + m34;
			pri5 = pri5 + m35;
		}
	}
	cout << pri1 << endl;
	cout << pri2 << endl;
	cout << pri3 << endl;
	cout << pri4 << endl;
	cout << pri5 << endl;
	
	return 0;
}
