#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int n, m, MAP[103][103], ans = 0;

int main(){
	cin >> n >> m;
	for(int i = 0; i < 103; i++){
		MAP[i][0] = 100003;
		MAP[0][i] = 100003;
		MAP[i][m + 1] = 100003;
		MAP[n + 1][i] = 100003;
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= m; j++){
			cin >> MAP[i][j];
		}
	}
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= m; j++){
			if(MAP[i][j] <= MAP[i - 1][j] && MAP[i][j] <= MAP[i + 1][j] && MAP[i][j] <= MAP[i][j - 1] && MAP[i][j] <= MAP[i][j + 1] && MAP[i][j] <= MAP[i - 1][j - 1] && MAP[i][j] <= MAP[i - 1][j + 1] && MAP[i][j] <= MAP[i + 1][j - 1] && MAP[i][j] <= MAP[i + 1][j + 1]){
				ans++;
			}
		}
	}
	
	cout << ans;
	return 0;
}
