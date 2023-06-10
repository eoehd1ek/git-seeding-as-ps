#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_nine(int n) {
	int result = 0;
	while (n > 0) {
		if (n % 10 == 9) {
			result += 1;
		}
		n /= 10;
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


	int n, m;
	cin >> n >> m;
	vector<vector<int>> arr(n, vector<int>(m));
	int total = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
			total += get_nine(arr[i][j]);
		}
	}

	int result = INF;
	for (int i = 0; i < n; ++i) {
		int current = 0;
		for (int j = 0; j < m; ++j) {
			current += get_nine(arr[i][j]);
		}
		result = min(result, total - current);
	}

	for (int j = 0; j < m; ++j) {
		int current = 0;
		for (int i = 0; i < n; ++i) {
			current += get_nine(arr[i][j]);
		}
		result = min(result, total - current);
	}
	cout << result << "\n";

	return 0;
}