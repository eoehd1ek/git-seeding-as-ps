#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{
	{-1, -1}, {-1, 0}, {-1, 1},
	{0, -1}, {0, 1},
	{1, -1}, {1, 0},{ 1,1}
};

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


	while (true) {
		cin >> n >> m;
		if (!n && !m) break;

		vector<vector<char>> arr(n, vector<char>(m));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				cin >> arr[i][j];
			}
		}

		int result = 0;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				if (arr[i][j] == '.') continue;

				bool is_add = true;
				for (const pair<int, int>& p : xy) {
					int ni = i + p.first;
					int nj = j + p.second;
					if (!able(ni, nj)) continue;

					if (arr[ni][nj] == '#') {
						is_add = false;
						break;
					}
				}
				result += is_add;
			}
		}
		cout << result << "\n";
	}

	return 0;
}