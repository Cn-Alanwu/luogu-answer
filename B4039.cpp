
#include <iostream>
#include <string>
using namespace std;


string str;


bool is(const string& s, int left, int right) {
	while (left < right) {
		if (s[left] != s[right]) {
			return false;
		}
		left++;
		right--;
	}
	return true;
}


bool a;

int main() {
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> str;
		a = true;
		int len = str.length();
		for (int i = 2; i <= len - 2; i++) {
			if (is(str, 0, i - 1) && is(str, i, len - 1)) {cout << "Yes" << endl; a = false;}
		}
		if(a) cout << "No" << endl;
	}
	return 0;
}
