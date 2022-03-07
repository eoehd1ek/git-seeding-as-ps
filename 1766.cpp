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

	vector<vector<int>> edge(n + 1);
	vector<int> prev(n + 1);

	int a, b;
	for (int i = 0; i < m; i++) {
		cin >> a >> b;
		edge[a].push_back(b);
		prev[b]++;
	}

	priority_queue<int> q;
	for (int i = 1; i <= n; i++) {
		if (prev[i] == 0) {
			q.push(-i);
		}
	}

	while (!q.empty()) {
		int now = -q.top();
		q.pop();
		cout << now << " ";

		for (int next : edge[now]) {
			prev[next]--;
			if (prev[next] == 0) {
				q.push(-next);
			}
		}
	}

	return 0;
}