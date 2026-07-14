#include <bits/stdc++.h>
#include <iostream>
using namespace std;


double q[3][2], a, b, c, d;


int main(){
	for(int i = 0;i < 3;i++){
		for(int j = 0;j < 2;j++){
			cin >> q[i][j];
		}
	}
	a = sqrt((q[0][0] - q[1][0])*(q[0][0] - q[1][0])+(q[0][1] - q[1][1])*(q[0][1] - q[1][1])) * 1.00;
	b = sqrt((q[0][0] - q[2][0])*(q[0][0] - q[2][0])+(q[0][1] - q[2][1])*(q[0][1] - q[2][1])) * 1.00;
	c = sqrt((q[1][0] - q[2][0])*(q[1][0] - q[2][0])+(q[1][1] - q[2][1])*(q[1][1] - q[2][1])) * 1.00;
	d = a + b + c;
	printf("%.2f\n", d);
	return 0;
}
