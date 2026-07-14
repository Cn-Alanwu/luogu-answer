#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
	string password, res;
	int num = 0;
	bool in_bracket = false;
	getline(cin, password);
	for (char c : password) {
		if (isdigit(c)) {
			num = num * 10 + (c - '0');
		} else if (c == '[') {
			in_bracket = true;
		} else if (c == ']') {
			string temp = res.substr(res.size() - num);
			for (int i = 1; i < num; ++i) {
				res += temp;
			}
			num = 0;
			in_bracket = false;
		} else {
			if (in_bracket) {
				res += c;
			} else {
				cout << c;
			}
		}
	}
	cout << res << endl;
	return 0;
}

