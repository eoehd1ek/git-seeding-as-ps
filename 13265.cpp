#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> visited;
vector<int> convert{ 0,2,1 };

void init(int size) {
	arr = vector<vector<int>>(size + 1);
	visited = vector<int>(size + 1);
}

bool bfs(int start) {
	// <current, color>
	queue<pair<int, int>> q;
	q.push({ start, 1 });
	visited[start] = 1;
	while (!q.empty()) {
		int current = q.front().first;
		int current_color = q.front().second;
		q.pop();

		int next_color = convert[current_color];
		for (int next : arr[current]) {
			if (visited[next] == 0) {
				q.push({ next, next_color });
				visited[next] = next_color;
			}
			else if (visited[next] == current_color) {
				return false;
			}
		}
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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		// m개의 연결 선
		int n, m;
		cin >> n >> m;

		init(n);
		// 선 입력
		for (int i = 0; i < m; i++) {
			int a, b;
			cin >> a >> b;
			arr[a].push_back(b);
			arr[b].push_back(a);
		}

		bool result = true;
		for (int i = 1; i <= n; i++) {
			if (!visited[i]) {
				result = bfs(i);
				if (!result) break;
			}
		}

		if (result) {
			cout << "possible\n";
		}
		else {
			cout << "impossible\n";
		}
	}

	return 0;
}