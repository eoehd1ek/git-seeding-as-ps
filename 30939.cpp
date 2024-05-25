#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) return false;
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


	cin >> n >> m;
	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			if (arr[i][j] != '+') continue;

			int a0 = 0;
			while (able(i - (a0 + 1), j) && arr[i - (a0 + 1)][j] == '|')a0 += 1;
			if (a0 == 0) continue;

			int a45 = 0;
			while (able(i - (a45 + 1), j + (a45 + 1)) && arr[i - (a45 + 1)][j + (a45 + 1)] == '/')a45 += 1;
			if (a45 == 0) continue;

			int a90 = 0;
			while (able(i, j + (a90 + 1)) && arr[i][j + (a90 + 1)] == '-')a90 += 1;
			if (a90 == 0) continue;

			int a135 = 0;
			while (able(i + (a135 + 1), j + (a135 + 1)) && arr[i + (a135 + 1)][j + (a135 + 1)] == '\\') a135 += 1;
			if (a135 == 0) continue;

			int a180 = 0;
			while (able(i + (a180 + 1), j) && arr[i + (a180 + 1)][j] == '|')a180 += 1;
			if (a180 == 0) continue;

			int a225 = 0;
			while (able(i + (a225 + 1), j - (a225 + 1)) && arr[i + (a225 + 1)][j - (a225 + 1)] == '/')a225 += 1;
			if (a225 == 0) continue;

			int a270 = 0;
			while (able(i, j - (a270 + 1)) && arr[i][j - (a270 + 1)] == '-')a270 += 1;
			if (a270 == 0) continue;

			int a315 = 0;
			while (able(i - (a315 + 1), j - (a315 + 1)) && arr[i - (a315 + 1)][j - (a315 + 1)] == '\\')a315 += 1;
			if (a315 == 0) continue;

			result = max(result, min({ a0,a45,a90,a135,a180,a225,a270,a315 }));
		}
	}
	cout << result << "\n";

	return 0;
}