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
	vector<vector<int>> arr(n, vector<int>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	int result_count = 0;
	int result_i = 0, result_j = 0;
	for (int i = 0; i < n - 2; ++i) {
		for (int j = 0; j < m - 2; ++j) {
			int sum = arr[i][j] + arr[i][j + 1] + arr[i][j + 2]
				+ arr[i + 1][j] + arr[i + 1][j + 1] + arr[i + 1][j + 2]
				+ arr[i + 2][j] + arr[i + 2][j + 1] + arr[i + 2][j + 2];

			if (sum > result_count) {
				result_count = sum;
				result_i = i;
				result_j = j;
			}
		}
	}
	cout << result_count << "\n" << result_i + 1 << " " << result_j + 1 << "\n";

	return 0;
}