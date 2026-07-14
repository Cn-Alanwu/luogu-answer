
#include <bits/stdc++.h>
using namespace std;

int t, n, a[10003];


bool is(int x) {
	for(int i = 0; i < x; i++) {
		cin >> a[i];
	}
	long long p[10003] = {0};
	for(int i = 0; i < x; i++) {
		p[i + 1] = p[i] + a[i];
	}
	long long t = p[x];
	for(int i = 1; i < x; i++) {
		if(p[i] == t - p[i]) {
			return true;
		}
	}
	return false;
}
int main() {
	cin >> t;
	while(t--) {
		cin >> n;
		if(is(n)) cout << "Yes" << endl;
		else cout << "No" << endl;
	}
	return 0;
}

