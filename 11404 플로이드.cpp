#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;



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

	vector<vector<int>> arr(n + 1, vector<int>(n + 1, INF));

	int a, b, c;
	for (int i = 0; i < m; i++) {
		cin >> a >> b >> c;
		if (c < arr[a][b]) {
			arr[a][b] = c;
		}
	}

	// k 거쳐가는 노드
	for (int k = 1; k <= n; k++) {
		// i 출발 노드
		for (int i = 1; i <= n; i++) {
			// j 도착 노드
			if (arr[i][k] != INF && i != k) {
				for (int j = 1; j <= n; j++) {
					arr[i][j] = min(arr[i][k] + arr[k][j], arr[i][j]);
				}
			}
		}
	}

	// 자기 자신으로 가는 경로 0으로 초기화
	for (int i = 1; i <= n; i++) {
		arr[i][i] = 0;
	}

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (arr[i][j] == INF) {
				cout << "0 ";
			}
			else {
				cout << arr[i][j] << " ";
			}
		}
		cout << "\n";
	}

	return 0;
}