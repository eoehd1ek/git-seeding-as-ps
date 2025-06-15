#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{ {0, 1}, {1, 0}, {0, -1}, {-1, 0} };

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
	vector<vector<int>> arr(n, vector<int>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	int result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			bool is_many = true;
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;
				if (!able(next_i, next_j)) continue;
				if (arr[next_i][next_j] >= arr[i][j]) {
					is_many = false;
					break;
				}
			}
			result += is_many;
		}
	}
	cout << result << "\n";

	return 0;
}
