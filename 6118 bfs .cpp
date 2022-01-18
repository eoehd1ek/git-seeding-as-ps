#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int result;
vector<vector<int>> arr;

int ans_distance;
vector<int> node;

void bfs(int start) {
	// 초기화
	vector<int> visited(n + 1, INF);
	ans_distance = 0;
	node.clear();
	queue<pair<int, int>> q;
	q.push({ start, 0 });
	visited[start] = 0;

	while (!q.empty()) {
		int current = q.front().first;
		int current_cost = q.front().second;
		int next_cost = q.front().second + 1;
		q.pop();

		// 거리 계산
		if (current_cost == ans_distance) {
			node.push_back(current);
		}
		else if (current_cost > ans_distance) {
			ans_distance = current_cost;
			node.clear();
			node.push_back(current);
		}

		// queue에 다음 농장 추가
		for (int next : arr[current]) {
			if (next_cost < visited[next]) {
				visited[next] = next_cost;
				q.push({ next, next_cost });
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


	cin >> n >> m;
	arr = vector<vector<int>>(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	bfs(1);
	sort(node.begin(), node.end());

	cout << node.front() << " " << ans_distance << " " << node.size();

	return 0;
}