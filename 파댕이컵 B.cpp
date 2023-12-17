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
	vector<vector<char>> arr(n * 3, vector<char>(m * 8));
	for (int i = 0; i < n * 3; ++i) {
		for (int j = 0; j < m * 8; ++j) {
			cin >> arr[i][j];
		}
	}

	vector<vector<char>> result = arr;
	for (int i = 0; i < n; ++i) {
		int x = i * 3 + 1;
		for (int j = 0; j < m; ++j) {
			int y = j * 8;
			bool is_expand = false;
			int first = arr[x][y + 1] - '0';
			int second = arr[x][y + 3] - '0';
			int third = arr[x][y + 5] - '0';
			if (arr[x][y + 6] != '.') {
				is_expand = true;
				third = third * 10 + arr[x][y + 6] - '0';
			}
			bool is_able = (first + second == third);

			if (is_able) {
				result[x][y] = '*';
				result[x][y + 6 + is_expand] = '*';
				for (int add = 1; add <= 5 + is_expand; ++add) {
					result[x - 1][y + add] = '*';
					result[x + 1][y + add] = '*';
				}
			}
			else {
				result[x - 1][y + 3] = '/';
				result[x][y + 2] = '/';
				result[x + 1][y + 1] = '/';
			}
		}
	}

	for (auto i : result) {
		for (auto j : i) {
			cout << j;
		}
		cout << "\n";
	}

	return 0;
}