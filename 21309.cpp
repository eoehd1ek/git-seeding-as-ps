#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);



	int n, m;
	cin >> n >> m;
	vector<vector<int>>arr(n, vector<int>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}


	int cross_cnt = 0;
	for (int i = 0; i < n - 1; ++i) {
		for (int j = 0; j < m - 1; ++j) {
			if (arr[i][j] == 1 && arr[i + 1][j + 1] == 1) {
				cross_cnt += 1;
			}
		}
	}
	for (int i = 1; i < n; ++i) {
		for (int j = 0; j < m - 1; ++j) {
			if (arr[i][j] == 1 && arr[i - 1][j + 1] == 1) {
				cross_cnt += 1;
			}
		}
	}

	int adj_cnt = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m - 1; ++j) {
			if (arr[i][j] == 1 && arr[i][j + 1] == 1) {
				adj_cnt += 1;
			}
		}
	}
	for (int i = 0; i < n - 1; ++i) {
		for (int j = 0; j < m; ++j) {
			if (arr[i][j] == 1 && arr[i + 1][j] == 1) {
				adj_cnt += 1;
			}
		}
	}
	cout << adj_cnt << " " << adj_cnt + cross_cnt << "\n";

	return 0;
}