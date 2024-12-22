#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_one(int start_i, int start_j, int size_i, int size_j, const vector<vector<int>>& arr) {
	if (start_i + size_i > arr.size() || start_j + size_j > arr[0].size()) return false;
	for (int i = start_i; i < start_i + size_i; ++i) {
		for (int j = start_j; j < start_j + size_j; ++j) {
			if (arr[i][j] != 1) return false;
		}
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int n = 5;
	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<vector<int>>arr(n, vector<int>(n));
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				cin >> arr[i][j];
			}
		}

		int result = 0;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				for (int size_i = 1; size_i <= n; ++size_i) {
					for (int size_j = 1; size_j <= n; ++size_j) {
						if (is_one(i, j, size_i, size_j, arr)) {
							result = max(result, size_i * size_j);
						}
					}
				}
			}
		}
		cout << result << "\n";
	}

	return 0;
}