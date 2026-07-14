#include <bits/stdc++.h>
#include <iostream>
using namespace std;


string Aa(string a){
	for(int i = 0;i < a.length();i++){
		if(a[i] >= 'A' && a[i] <= 'Z'){
			a[i] -= 'A' - 'a';
		}
	}
	return a;
}
struct Sn{
	string word;
	int sum;
};


int cmp(Sn a, Sn b){
	return a.sum > b.sum;
}


int main(){
	int n, ans = 0;
	string s[100] = {};
	Sn a[100] = {};
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> s[i];
		s[i] = Aa(s[i]);
	}
	for (int i = 0; i < n; i++) {
		if (s[i] == "#") continue;
		
		a[ans].word = s[i];
		a[ans].sum = 1;
		for (int j = i + 1; j < n; j++) {
			if (s[j] == s[i]) {
				a[ans].sum++;
				s[j] = "#";
			}
		}
		ans++;
	}
	sort(a, a + ans, cmp);
	cout << a[0].word;
	return 0;
}
