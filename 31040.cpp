#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<pair<int, int>>xy{ {-2, -1}, {-2, 1}, {-1, -2}, {-1,2}, {1, -2}, {1, 2}, {2, -1}, {2, 1} };

bool able(int i, int j) {
	if (i < 0 || i >= 5 || j < 0 || j >= 5) return false;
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


	const int n = 5;
	int tc;
	cin >> tc;
	while (tc-- > 0) {
		vector<vector<char>> arr(n, vector<char>(n));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				cin >> arr[i][j];
			}
		}

		string result = "valid";
		int cnt = 0;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < n; ++j) {
				if (arr[i][j] != 'k')continue;
				cnt += 1;
				for (const pair<int, int>& p : xy) {
					int next_i = i + p.first;
					int next_j = j + p.second;
					if (!able(next_i, next_j)) continue;
					if (arr[next_i][next_j] == 'k') result = "invalid";
				}
			}
		}
		if (cnt != 9) result = "invalid";
		cout << result << "\n";
	}

	return 0;
}