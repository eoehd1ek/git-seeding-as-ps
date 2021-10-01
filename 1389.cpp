#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;


vector<vector<int>> v(101);
vector<int> ans(101);

void bfs(int n) {
	queue<pair<int, int>> q;
	vector<bool>visited(101, false);
	q.push({ n, 0 });
	visited[n] = true;

	while (!q.empty()) {
		int index = q.front().first; 
		int time = q.front().second;
		q.pop();

		for (int loop : v[index]) {
			if (!visited[loop]) {
				q.push({ loop, time + 1 });
				visited[loop] = true;
				ans[n] += time + 1;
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
	for (int i = 0; i < m; i++) {
		cin >> a >> b;
		v[a].push_back(b);
		v[b].push_back(a);
	}
	
	for (int i = 1; i <= n; i++) {
		bfs(i);
	}

	int answer = 101;
	int index = 0;
	for (int i = 1; i <= n; i++) {
		if (answer > ans[i]) {
			answer = ans[i];
			index = i;
		}
	}

	cout << index;

	return 0;
}