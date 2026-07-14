#include <bits/stdc++.h>
#include <iostream>
using namespace std;

struct present {
	int No_, all, MAX, MIN;
};

const int MAXN = 1005; 
present a[MAXN]; 
int n, k;


bool cmp(const present& x, const present& y) {
	if (x.all != y.all) {
		return x.all < y.all;
	}
	if (x.MAX != y.MAX) {
		return x.MAX < y.MAX;
	}
	if (x.MIN != y.MIN) {
		return x.MIN < y.MIN;
	}
	return x.No_ < y.No_;
}

int main() {
	if (!(cin >> n >> k)) return 0;
	
	for (int i = 0; i < n; i++) {
		int MA = 0, MI = 10003, All = 0, x;
		for (int j = 0; j < k; j++) {
			cin >> x;
			All += x;
			if (x > MA) MA = x;
			if (x < MI) MI = x;
		}
		a[i].No_ = i + 1;
		a[i].all = All;
		a[i].MAX = MA;
		a[i].MIN = MI;
	}
	
	sort(a, a + n, cmp);
	
	for (int i = 0; i < n; i++) {
		cout << a[i].No_ << ' ';
	}
	cout << endl;
	
	return 0;
}

