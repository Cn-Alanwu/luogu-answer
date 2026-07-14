#include <bits/stdc++.h>
#include <iostream>
using namespace std;


long long mx, my, bx, by, a[40][40];
bool Yn[40][40];


const int dx[] = {0, -2, -1, 1, 2, 2, 1, -1, -2};
const int dy[] = {0, 1, 2, 2, 1, -1, -2, -2, -1};


int main(){
	cin >> bx >> by >> mx >> my;
	bx += 2;by += 2;mx += 2;my += 2;
	a[2][1] = 1;
	Yn[mx][my] = 1;
	for(int i = 1; i <= 8; i++) Yn[mx + dx[i]][my + dy[i]] = 1;
	for(int i = 2; i <= bx; i++){
		for(int j = 2; j <= by; j++){
			if(Yn[i][j]) continue;
			a[i][j] = a[i - 1][j] + a[i][j - 1];
		}
	}
	cout << a[bx][by];
	return 0;
}
