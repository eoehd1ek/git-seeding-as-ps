#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<pair<int, int>> xy{ {0,-1}, {0,1}, {1,0}, {-1,0} };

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

	double result = 0;
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			double cnt = 0;
			double sum = 0;
			for (const pair<int, int>& p : xy) {
				int next_i = i + p.first;
				int next_j = j + p.second;
				if (!able(next_i, next_j)) continue;

				cnt += 1;
				sum += abs(arr[i][j] - arr[next_i][next_j]);
			}
			result += sum / cnt;
		}
	}
	cout.precision(4);
	cout << fixed;
	cout << result << "\n";

	return 0;
}