#define	_CRT_SECURE_NO_WARNINGS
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

	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}

	vector<vector<int>> result(n, vector<int>(m, INF));
	for (int k = 0; k < m; k++) {
		// 구름 확인
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (arr[i][j] == 'c') {
					result[i][j] = min(result[i][j], k);
				}
			}
		}

		// 구름 이동
		for (int i = 0; i < n; i++) {
			for (int j = m - 1; j > 0; j--) {
				arr[i][j] = arr[i][j - 1];
				arr[i][j - 1] = '.';
			}
		}
	}

	// 출력
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (result[i][j] == INF) {
				cout << -1 << " ";
			}
			else {
				cout << result[i][j] << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}