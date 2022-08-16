#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> result;
vector<int> parent;
vector<bool> visited;
queue<pair<int, int>> q;

void init(int size) {
	arr = vector<vector<int>>(size + 1);
	result = vector<int>(size + 1, INF);
	parent = vector<int>(size + 1);
	visited = vector<bool>(size + 1);
}

/// <summary>
/// 사이클을 이루는 노드의 result 값을 0으로 만든다.
/// </summary>
void find_cycle(int current, int goal) {
	result[current] = 0;
	q.push({ current, 0 });

	if (current != goal) {
		find_cycle(parent[current], goal);
	}
}

/// <summary>
/// 사이클을 찾는 dfs 함수이다.
/// </summary>
/// <returns>사이클을 찾았다면 재귀를 멈추기 위한 true 값을 반환한다.</returns>
bool cycle_dfs(int current, int prev) {
	if (visited[current]) {
		find_cycle(prev, current);
		return true;
	}

	visited[current] = true;
	parent[current] = prev;

	for (int next : arr[current]) {
		if (next != prev) {
			bool is_end = cycle_dfs(next, current);
			if (is_end) return true;
		}
	}

	return false;
}

/// <summary>
/// 사이클로부터 시작해 순환선과 지선간의 거리를 계산한다.
/// </summary>
void bfs() {
	while (!q.empty()) {
		int current = q.front().first;
		int depth = q.front().second;
		q.pop();

		if (result[current] < depth) continue;
		result[current] = depth;
		for (int next : arr[current]) {
			q.push({ next, depth + 1 });
		}
	}
}

void print_result(int size) {
	for (int i = 1; i <= size; i++) {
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


	int n;
	cin >> n;

	init(n);
	for (int i = 1; i <= n; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	cycle_dfs(1, 1);
	bfs();

	print_result(n);

	return 0;
}