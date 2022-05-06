#define	_CRT_SECURE_NO_WARNINGS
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


	const int LIMIT_N = 500'001;
	const int HEIGHT = log2(LIMIT_N) + 1;

	int m;
	cin >> m;
	vector<vector<int>> arr(m + 1, vector<int>(HEIGHT));
	for (int i = 1; i <= m; i++) {
		cin >> arr[i][0];
	}

	for (int j = 1; j < HEIGHT; j++) {
		for (int i = 1; i <= m; i++) {
			arr[i][j] = arr[arr[i][j - 1]][j - 1];
		}
	}

	int q;
	cin >> q;
	for (int i = 0; i < q; i++) {
		// x부터 시작해서 n번 이동함
		int n, x;
		cin >> n >> x;

		for (int j = HEIGHT; j >= 0; j--) {
			if (n & (1 << j)) {
				x = arr[x][j];
			}
		}
		cout << x << "\n";
	}

	return 0;
}