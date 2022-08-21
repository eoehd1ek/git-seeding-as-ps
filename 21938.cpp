#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int a[1001][1001];
int b[1001][1001];
int c[1001][1001];
int arr[1001][1001];
vector<pair<int, int>> xy{ {0,1}, {0,-1}, {1, 0}, {-1,0 } };

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= m) {
		return false;
	}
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

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j] >> b[i][j] >> c[i][j];
			arr[i][j] = (a[i][j] + b[i][j] + c[i][j]) / 3;
		}
	}

	int t;
	cin >> t;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] >= t) {
				arr[i][j] = 255;
			}
			else {
				arr[i][j] = 0;
			}
		}
	}

	int result = 0;
	queue<pair<int, int>> q;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (arr[i][j] == 255) {
				q.push({ i, j });
				arr[i][j] = 0;
				result++;
			}

			while (!q.empty()) {
				int i = q.front().first;
				int j = q.front().second;
				q.pop();

				for (const pair<int, int>& p : xy) {
					int next_i = i + p.first;
					int next_j = j + p.second;
					if (able(next_i, next_j) && arr[next_i][next_j] == 255) {
						q.push({ next_i, next_j });
						arr[next_i][next_j] = 0;
					}
				}
			}
		}
	}

	cout << result << "\n";

	return 0;
}