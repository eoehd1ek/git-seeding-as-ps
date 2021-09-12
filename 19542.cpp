#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, s, d, answer;
vector<vector<int>> arr(100001);
vector<bool> visited(100001);

int dfs(int node, int depth) {
	int leaf_depth = 0;
	int max_depth = 0;
	for (int next : arr[node]) {
		if (!visited[next]) {
			visited[next] = true;
			leaf_depth = dfs(next, depth + 1);
			max_depth = max(max_depth, leaf_depth);
			if (leaf_depth- depth > d) {
				answer++;
			}
		}
	}
	if (leaf_depth == 0) {
		return depth;
	}
	return max_depth;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> s >> d;
	answer = 0;

	int a, b;
	for (int i = 1; i < n; i++) {
		cin >> a >> b;
		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	visited[s] = true;
	dfs(s, 0);
	cout <<  answer * 2;

	return 0;
}