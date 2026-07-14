#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int main() {
	int M, N, H;
	cin >> M >> N >> H;
	
	vector<vector<int>> heights(M, vector<int>(N));
	for (int i = 0; i < M; i++) {
		for (int j = 0; j < N; j++) {
			cin >> heights[i][j];
		}
	}
	
	int max_sum = INT_MIN;
	
	for (int i = 0; i <= M - 3; i++) {
		for (int j = 0; j <= N - 3; j++) {
			int min_height = INT_MAX;
			int max_height = INT_MIN;
			int sum = 0;
			
			for (int di = 0; di < 3; di++) {
				for (int dj = 0; dj < 3; dj++) {
					int height = heights[i + di][j + dj];
					min_height = min(min_height, height);
					max_height = max(max_height, height);
					sum += height;
				}
			}
			if (max_height - min_height <= H) {
				max_sum = max(max_sum, sum);
			}
		}
	}
	
	cout << max_sum << endl;
	
	return 0;
}

