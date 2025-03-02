#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int t_n, t_m;
vector<vector<char>> t;
vector<vector<char>> result;

void clamp() {
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			char c;
			if (i < t_n && j < t_m) {
				c = t[i][j];
			}
			else {
				if (i >= t_n) {
					c = result[i - 1][j];
				}
				else {
					c = result[i][j - 1];
				}
			}
			result[i][j] = c;
		}
	}
}

void repeat() {
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			char c = t[i % t_n][j % t_m];
			result[i][j] = c;
		}
	}
}

void mirror() {
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			int x = i % (2 * t_n);
			int y = j % (2 * t_m);

			if (x >= t_n) x = 2 * t_n - x - 1;
			if (y >= t_m) y = 2 * t_m - y - 1;

			result[i][j] = t[x][y];
		}
	}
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
	result = vector<vector<char>>(n, vector<char>(m));

	cin >> t_n >> t_m;
	t = vector<vector<char>>(t_n, vector<char>(t_m));
	for (int i = 0; i < t_n; i++) {
		for (int j = 0; j < t_m; j++) {
			cin >> t[i][j];
		}
	}

	string cmd;
	cin >> cmd;
	if (cmd == "clamp-to-edge") {
		clamp();
	}
	else if (cmd == "repeat") {
		repeat();
	}
	else if (cmd == "mirrored-repeat") {
		mirror();
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cout << result[i][j];
		}
		cout << "\n";
	}

	return 0;
}