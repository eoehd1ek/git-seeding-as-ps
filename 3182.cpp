#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<int> next_node;
vector<bool> visited;

void init(int size) {
	next_node = vector<int>(size + 1);
	visited = vector<bool>(size + 1);
}

int dfs(int current, int depth) {
	visited[current] = true;

	int next = next_node[current];
	if (!visited[next]) {
		depth = dfs(next, depth + 1);
	}
	visited[current] = false;
	return depth;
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
		cin >> next_node[i];
	}

	int result = 0;
	int max_meet = 0;
	for (int i = 1; i <= n; i++) {
		int meet = dfs(i, 1);
		if (max_meet < meet) {
			result = i;
			max_meet = meet;
		}
	}

	cout << result << "\n";

	return 0;
}