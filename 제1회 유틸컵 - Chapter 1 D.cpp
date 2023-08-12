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


	int n;
	cin >> n;
	vector<vector<int>> arr(n, vector<int>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	int m;
	cin >> m;
	while (m-- > 0) {
		int q;
		cin >> q;
		if (q == 1) {
			int line;
			cin >> line;
			if (n == 1) continue;

			int temp = arr[line - 1][n - 1];
			for (int i = n - 1; i > 0; --i) {
				arr[line - 1][i] = arr[line - 1][i - 1];
			}
			arr[line - 1][0] = temp;
		}
		else if (q == 2) {
			vector<vector<int>> next(n, vector<int>(n));
			for (int i = 0; i < n; ++i) {
				for (int j = 0; j < n; ++j) {
					next[j][n - i - 1] = arr[i][j];
				}
			}
			arr = next;
		}
	}

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}

	return 0;
}