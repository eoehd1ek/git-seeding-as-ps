#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;

int n, m;
vector<pair<int, int>> xy{ {0,1}, {0, -1}, {1,0},{-1,0} };

bool able(int i, int j) {
	if (i <= 0 || i > n || j <= 0 || j > m)return false;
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		cin >> n >> m;
		vector<vector<char>> arr(n + 1, vector<char>(m + 1));
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= m; ++j) {
				cin >> arr[i][j];
			}
		}

		bool is_find = false;
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= m; ++j) {
				for (const pair<int, int>& p : xy) {
					int ai = i + p.first;
					int aj = j + p.second;
					if (!able(ai, aj)) continue;
					int bi = i + p.first * 2;
					int bj = j + p.second * 2;
					if (!able(bi, bj)) continue;
					if (arr[i][j] != arr[ai][aj] || arr[i][j] != arr[bi][bj]) continue;
					cout << i << " " << j << " " << ai << " " << aj << " " << bi << " " << bj << "\n";
					is_find = true;
					break;
				}
				if (is_find)break;
			}
			if (is_find)break;
		}

		if (!is_find) {
			cout << "no set found\n";
		}
	}

	return 0;
}