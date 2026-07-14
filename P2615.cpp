#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int huan[43][43], n;
bool y = false;


int main(){
	cin >> n;
	huan[1][n/2 + 1] = 1;
	for(int i = 2;i <= n * n;i++){
		y = false;
		for(int j = 1;j <= n;j++){
			for(int k = 1;k <= n;k++){
				if(huan[j][k] != i - 1) continue;
				if(j == 1 && k != n) huan[n][k + 1] = i;
				else if(k == n && j != 1) huan[j - 1][1] = i;
				else if(j == 1 && k == n) huan[2][n] = i;
				else if(j != 1 && k != n && huan[j - 1][k + 1] == 0) huan[j - 1][k + 1] = i;
				else huan[j + 1][k] = i;
				y = true;
				break;
			}
			if(y) break;
		}
	}
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= n;j++){
			cout << huan[i][j] << ' ';
		}
		cout << endl;
	}
	return 0;
}
