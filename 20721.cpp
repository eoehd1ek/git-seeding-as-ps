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


	const int n = 8;
	vector<vector<char>> arr(n, vector<char>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<vector<int>> able(n, vector<int>(n, 1));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			if (arr[i][j] == '.') continue;
			for (int k = 0; k < n; ++k) {
				if (i + k < n) able[i + k][j] = 0;
				if (i - k >= 0) able[i - k][j] = 0;
				if (j + k < n) able[i][j + k] = 0;
				if (j - k >= 0) able[i][j - k] = 0;
			}
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		result += accumulate(able[i].begin(), able[i].end(), 0);
	}
	cout << result << "\n";

	return 0;
}