#include <bits/stdc++.h>
#include <iostream>

using namespace std;

void fillMatrix(vector<vector<int>>& matrix, int x, int y, int length) {
	if (length == 1) return;
	
	int half = length / 2;
	

	for (int i = x; i < x + half; i++) {
		for (int j = y; j < y + half; j++) {
			matrix[i][j] = 0;
		}
	}

	fillMatrix(matrix, x + half, y, half);
	fillMatrix(matrix, x, y + half, half);
	fillMatrix(matrix, x + half, y + half, half);
}

int main() {
	int n;
	cin >> n;
	
	int size = 1 << n;
	vector<vector<int>> matrix(size, vector<int>(size, 1));
	fillMatrix(matrix, 0, 0, size);
	for (int i = 0; i < size; i++) {
		for (int j = 0; j < size; j++) {
			cout << matrix[i][j] << " ";
		}
		cout << endl;
	}
	
	return 0;
}

