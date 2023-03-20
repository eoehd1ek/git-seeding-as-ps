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


	string s;
	cin >> s;
	int n = s.size();

	int row = 0;
	int col = 0;
	for (int r = 1; r <= n; ++r) {
		if (n % r != 0) continue;
		int c = n / r;
		if (r > c) break;
		row = r;
		col = c;
	}

	vector<vector<char>> arr(col, vector<char>(row));
	for (int j = 0; j < col; ++j) {
		for (int i = 0; i < row; ++i) {
			arr[i][j] = s[i + row * j];
		}
	}

	string result;
	for (int i = 0; i < row; ++i) {
		for (int j = 0; j < col; ++j) {
			result += arr[i][j];
		}
	}

	cout << result << "\n";

	return 0;
}