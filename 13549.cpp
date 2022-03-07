#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


vector<int> visited(100001, INF);

bool able(int p, int count) {
	if (p < 0 || p > 100000 || visited[p] <= count) {
		return false;
	}
	return true;
}

void bfs(int start, int end) {
	visited[start] = 0;
	queue<pair<int, int>> q;
	q.push({ start, 0 });

	while (!q.empty()) {
		int now = q.front().first;
		int count = q.front().second;
		q.pop();

		if (now == end) {
			continue;
		}

		if (able(now * 2, count)) {
			visited[now * 2] = count;
			q.push({ now * 2, count });
		}

		if (able(now + 1, count + 1)) {
			visited[now + 1] = count + 1;
			q.push({ now + 1, count + 1 });
		}

		if (able(now - 1, count + 1)) {
			visited[now - 1] = count + 1;
			q.push({ now - 1, count + 1 });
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


	int start, end;
	cin >> start >> end;

	bfs(start, end);

	cout << visited[end];

	return 0;
}