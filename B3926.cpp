#include <bits/stdc++.h>
using namespace std;
int n,a1,a2;
string d1,d2;
char c;
int main(){
	cin>>n;
	while(n--){
		cin >> a1 >> d1 >> c >> c >> d2;
		if(d1 == "m" && d2 == "mm"){
			a2 = a1 * 1000;
		}else if(d1 == "km" && d2 == "mm"){
			a2 = a1 * 1000000;
		}else if(d1 == "km" && d2 == "m"){
			a2 = a1 * 1000;
		}else if(d1 == "g" && d2 == "mg"){
			a2 = a1 * 1000;
		}else if(d1 == "kg" && d2 == "mg"){
			a2 = a1 * 1000000;
		}else if(d1 == "kg" && d2 == "g"){
			a2 = a1 * 1000;
		}
		cout << a1 << " " << d1 << " = " <<a2<< " " << d2 << endl;
	}
	return 0;
}


