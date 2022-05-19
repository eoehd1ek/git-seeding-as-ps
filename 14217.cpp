#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<set<int>> arr;
vector<int> result;

void init() {
	arr = vector<set<int>>(n + 1);
}

void bfs_init() {
	result = vector<int>(n + 1, -1);
}

void bfs() {
	queue<pair<int, int>> q;
	q.push({ 1, 0 });
	result[1] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int cost = q.front().second + 1;
		q.pop();

		for (int next : arr[current]) {
			if (result[next] == -1) {
				q.push({ next, cost });
				result[next] = cost;
			}
		}
	}
}

void print_result() {
	for (int i = 1; i <= n; i++) {
		cout << result[i] << " ";
	}
	cout << "\n";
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

	init();
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].insert(b);
		arr[b].insert(a);
	}

	int q;
	cin >> q;

	for (int i = 0; i < q; i++) {
		int a, b, c;
		cin >> a >> b >> c;

		// 도로 잇기
		if (a == 1) {
			arr[b].insert(c);
			arr[c].insert(b);
		}
		// 도로 끊기
		else if (a == 2) {
			arr[b].erase(c);
			arr[c].erase(b);
		}

		bfs_init();
		bfs();
		print_result();
	}

	return 0;
}