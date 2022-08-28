#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT_N = 100 + 1;
const int LIMIT_M = 10000 + 1;
int arr[LIMIT_N][LIMIT_M];
int compressed[LIMIT_N][LIMIT_M];
int compressed_value[LIMIT_N][LIMIT_M];

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	// n 우주의 개수
	// m 우주 속 행성의 개수 
	int n, m;
	cin >> n >> m;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
			compressed[i][j] = arr[i][j];
		}
	}

	// 좌표 압축
	for (int i = 0; i < n; i++) {
		sort(compressed[i], compressed[i] + m);
		int compressed_size = unique(compressed[i], compressed[i] + m) - compressed[i] - 1;

		for (int j = 0; j < m; j++) {
			compressed_value[i][j] = lower_bound(compressed[i], compressed[i] + compressed_size, arr[i][j]) - compressed[i];
		}
	}

	// 우주 비교
	int result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			bool is_equal = true;

			// 행성 비교
			for (int k = 0; k < m; k++) {
				if (compressed_value[i][k] != compressed_value[j][k]) {
					is_equal = false;
					break;
				}
			}

			if (is_equal) result++;
		}
	}

	cout << result << "\n";

	return 0;
}