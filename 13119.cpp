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


	int n, m, x;
	cin >> n >> m >> x;
	vector<vector<char>> arr(n + 1, vector<char>(m + 1, '.'));
	for (int j = 1; j <= m; ++j) {
		int z;
		cin >> z;
		for (int i = 0; i < z; ++i) {
			arr[n - i][j] = '#';
		}
		if (j % 3 == 0) {
			for (int i = 0; i < x - 1; ++i) {
				if (arr[n - i][j] == '.') {
					arr[n - i][j] = '|';
				}
			}
		}
	}

	for (int j = 1; j <= m; ++j) {
		if (arr[n - x + 1][j] == '.') {
			arr[n - x + 1][j] = '-';
		}
		else if (arr[n - x + 1][j] == '#') {
			arr[n - x + 1][j] = '*';
		}
	}

	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= m; ++j) {
			cout << arr[i][j];
		}
		cout << "\n";
	}

	return 0;
}