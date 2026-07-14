#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int M, N, k[100000], p[100000];
int last[100000], ans;


int main(){
	cin >> M >> N;
	for(int i = 0;i < N;i++){
		cin >> k[i] >> p[i];
	}
	for(int i = 0;i < M;i++){
		last[i] = 1001;
	}
	for(int i = 0;i< N;i++){
		if(last[k[i] - 1] > p[i]){
			last[k[i] - 1] = p[i];
		}
	}
	for(int i = 0;i < N;i++){
		ans += last[i];
	}
	cout << ans;
	return 0;
}
