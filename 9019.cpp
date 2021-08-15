#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>

using namespace std;


int d(int n) {
	return (n * 2) % 10'000;
}

int s(int n) {
	if (n == 0) {
		return 9999;
	}
	return n - 1;
}

int l(int n) {
	return ((n % 1000) * 10) + n / 1000;
}

int r(int n) {
	return (n / 10) + ((n % 10) * 1000);
}

struct node {
	int n;
	string cmd;
};

void bfs(queue<node> q, int find, bool visited[]) {
	while (!q.empty()) {
		node n = q.front(); q.pop();

		if (n.n == find) {
			cout << n.cmd << "\n";
			break;
		}

		if (!visited[d(n.n)]) {
			if (find == d(n.n)) {
				cout << n.cmd + "D" << "\n";
				break;
			}
			q.push({ d(n.n), n.cmd + "D" });
			visited[d(n.n)] = true;
		}
		if (!visited[s(n.n)]) {
			if (find == s(n.n)) {
				cout << n.cmd + "S" << "\n";
				break;
			}
			q.push({ s(n.n), n.cmd + "S" });
			visited[s(n.n)] = true;
		}
		if (!visited[l(n.n)]) {
			if (find == l(n.n)) {
				cout << n.cmd + "L" << "\n";
				break;
			}
			q.push({ l(n.n), n.cmd + "L" });
			visited[l(n.n)] = true;
		}
		if (!visited[r(n.n)]) {
			if (find == r(n.n)) {
				cout << n.cmd + "R" << "\n";
				break;
			}
			q.push({ r(n.n), n.cmd + "R" });
			visited[r(n.n)] = true;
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

	int a, b;
	int t;
	cin >> t;

	for (int tc = 0; tc < t; tc++) {
		bool visited[10000] = { false };
		cin >> a >> b;
		queue<node> q;
		q.push({ a, "" });
		visited[a] = true;
		bfs(q, b, visited);
	}

	return 0;
}