#include <bits/stdc++.h>
#include <iostream>
using namespace std;


const int N = 1e6 + 10;
int n, m, a[N], ansr = 0, ansl = N, sum = N;
int tong[N];


int main(){
	cin >> n >> m;
	for(int i = 0;i < n;i++){
		scanf("%d", &a[i]);
	}
	int l = 1, r = 1, ans = 0, cnt = 0;
	while(r <= n){
		if(tong[a[r]] == 0){
			cnt++;
		}
		tong[a[r]]++;
		ans++;
		while(tong[a[l]] > 1){
			ans--;
			tong[a[l]]--;
			l++;
		}
		if(cnt == m && ans < sum){
			ansl = l + 1;
			ansr = r + 1;
			sum = ans;
		}
		r++;
	}
	cout << ansl << ' ' << ansr;
	return 0;
}
