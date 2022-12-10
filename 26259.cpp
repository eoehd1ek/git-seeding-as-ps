#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int LIMIT = 1000;
int arr[LIMIT + 10][LIMIT + 10];
vector<vector<int>> dp(LIMIT + 10, vector<int>(LIMIT + 10, -INF));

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

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> arr[i][j];
		}
	}

	int x1, y1, x2, y2;
	cin >> x1 >> y1 >> x2 >> y2;

	x1++;
	x2++;
	y1++;
	y2++;

	// 0 없음, 1 가로벽, 2 세로벽
	int wall = 0;
	if (x1 == x2) {
		wall = 1;
		if (y1 > y2) {
			swap(y1, y2);
		}
	}
	else if (y1 == y2) {
		wall = 2;
		if (x1 > x2) {
			swap(x1, x2);
		}
	}

	dp[0][1] = 0;
	dp[1][0] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (!(wall == 1) || (i != x1) || !(y1 <= j && j < y2)) {
				if (dp[i - 1][j] != -INF) {
					dp[i][j] = max(dp[i][j], dp[i - 1][j] + arr[i][j]);
				}
			}
			if (!(wall == 2) || (j != y1) || !(x1 <= i && i < x2)) {
				if (dp[i][j - 1] != -INF) {
					dp[i][j] = max(dp[i][j], dp[i][j - 1] + arr[i][j]);
				}
			}
			// dp[i][j] = max(dp[i][j], dp[i - 1][j] + arr[i][j], dp[i][j - 1] + arr[i][j]);
		}
	}

	int result = dp[n][m];
	if (result == -INF) {
		cout << "Entity" << "\n";
	}
	else {
		cout << result << "\n";
	}

	return 0;
}