#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 6;
const int m = 9;

int check_row(const vector<vector<char>> arr, const vector<char> compare) {
	int result = 0;
	for (int k = 0; k < 3; ++k) {
		for (int i = k * 2; i < k * 2 + 2; ++i) {
			for (int j = 0; j < m; ++j) {
				result += (arr[i][j] != compare[k]);
			}
		}
	}
	return result;
}

int check_col(const vector<vector<char>> arr, const vector<char> compare) {
	int result = 0;
	for (int k = 0; k < 3; ++k) {
		for (int j = k * 3; j < k * 3 + 3; ++j) {
			for (int i = 0; i < n; ++i) {
				result += (arr[i][j] != compare[k]);
			}
		}
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	// A~Z
	vector<char> alpha;
	for (char c = 'A'; c <= 'Z'; ++c) {
		alpha.push_back(c);
	}

	int result = INF;
	// 가운데 색 i
	for (int i = 0; i < alpha.size(); ++i) {
		// 첫번째 색 j
		for (int j = 0; j < alpha.size(); ++j) {
			if (i == j) continue;
			// 마지막 색 k
			for (int k = 0; k < alpha.size(); ++k) {
				if (i == k) continue;

				int row_candidate = check_row(arr, { alpha[j] ,alpha[i], alpha[k] });
				result = min(result, row_candidate);

				int col_candidate = check_col(arr, { alpha[j], alpha[i], alpha[k] });
				result = min(result, col_candidate);
			}
		}
	}
	cout << result << "\n";

	return 0;
}
