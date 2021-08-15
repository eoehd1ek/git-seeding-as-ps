#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#define MOD 1'000'000'007
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	vector<vector<int>> arr(1002, vector<int>(1002,0));
	arr[1][1] = 1;

	int starti = 1, startj = 1;

	while (starti <= 1000 || startj <= 1000) {
		for (int j = startj; j <= 1000; j++) {
			if (starti == 1 && j == 1) {
				continue;
			}
			arr[starti][j] = ((long long)arr[starti - 1][j] + arr[starti][j - 1] + arr[starti - 1][j - 1]) % MOD;
		}
		starti++;
		for (int i = starti; i <= 1000; i++) {
			arr[i][startj] = ((long long)arr[i - 1][startj] + arr[i][startj - 1] + arr[i - 1][startj - 1]) % MOD;
		}
		startj++;
	}

	int y, x;
	cin >> y >> x;
	cout << arr[y][x];

	return 0;
}