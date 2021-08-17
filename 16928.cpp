#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;


int gimmick[101];

void bfs(int start, vector<int>& arr) {
	queue<int> q;
	q.push(start);

	while (!q.empty()) {
		int n = q.front();
		q.pop();

		// gimmick[n] 이동하려는 위치의 정보를 가지고 있음
		if (gimmick[n] != 0) {
			if (arr[n] < arr[gimmick[n]]) {
				arr[gimmick[n]] = arr[n];
				q.push(gimmick[n]);
			}
		}
		else {
			for (int i = 1; i <= 6; i++) {
				if (n + i <= 100 && arr[n] + 1 < arr[n + i]) {
					arr[n + i] = arr[n] + 1;
					q.push(n + i);
				}
			}
		}
	}
}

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

	int a, b;
	for (int i = 0; i < n; i++) {
		cin >> a >> b;
		gimmick[a] = b;
	}


	for (int i = 0; i < m; i++) {
		cin >> a >> b;
		gimmick[a] = b;
	}

	vector<int> arr(101, INT_MAX);
	arr[1] = 0;
	bfs(1, arr);

	cout << arr[100];

	return 0;
}