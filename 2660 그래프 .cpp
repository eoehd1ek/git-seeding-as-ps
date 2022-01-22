#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int ans_count = INT_MAX;
set<int> ans;
vector<vector<int>>arr;
bool visited[51];

void bfs(int start) {
	memset(visited, 0, sizeof(visited));

	// next, cost
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = true;

	int max_cost = 0;
	while (!q.empty()) {
		int current = q.front().first;
		int cost = q.front().second;
		q.pop();


		if (cost > max_cost) {
			max_cost = cost;
		}

		for (int next : arr[current]) {
			if (!visited[next]) {
				visited[next] = true;
				q.push({ next, cost + 1 });
			}
		}
	}

	if (max_cost < ans_count) {
		ans_count = max_cost;
		ans.clear();
		ans.insert(start);
	}
	else if (max_cost == ans_count) {
		ans.insert(start);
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


	int n;
	cin >> n;

	arr = vector<vector<int>>(n + 1);
	while (true) {
		int a, b;
		cin >> a >> b;

		if (a == -1 && b == -1) {
			break;
		}

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	for (int i = 1; i <= n; i++) {
		bfs(i);
	}

	cout << ans_count << " " << ans.size() << "\n";
	for (int i : ans) {
		cout << i << " ";
	}

	return 0;
}