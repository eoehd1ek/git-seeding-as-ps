#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int INF = 987'654'321;


int f, g, s, u, d;
vector<int> visited(1000001, INF);

bool able(int i) {
	if (i < 1 || i > f) {
		return false;
	}
	return true;
}

void bfs(int start) {
	visited[start] = 0;
	queue<pair<int, int>> q;
	q.push({ start, 0 });

	while (!q.empty()) {
		int current = q.front().first;
		int cnt = q.front().second + 1;
		q.pop();

		int up = current + u;
		int down = current - d;
		if (able(up) && visited[up] > cnt) {
			visited[up] = cnt;
			q.push({ up, cnt });
		}
		if (able(down) && visited[down] > cnt) {
			visited[down] = cnt;
			q.push({ down, cnt });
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


	cin >> f >> s >> g >> u >> d;
	bfs(s);
	
	if (visited[g] == INF) {
		cout << "use the stairs";
	}
	else {
		cout << visited[g];
	}

	return 0;
}