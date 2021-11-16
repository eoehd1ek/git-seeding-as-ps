#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> top(100);
vector<int> bot(100);

vector<vector<int>> arr;
vector<bool> visited;

bool dfs(int i, int depth) {
	if (visited[i] && depth >= 1) {
		sort(top.begin(), top.begin() + depth);
		sort(bot.begin(), bot.begin() + depth);
		
		for (int i = 0; i < depth; i++) {
			if (top[i] != bot[i]) return false;
		}
		return true;
	}

	visited[i] = true;
	top[depth] = i;
	bot[depth] = arr[i][1];

	if (dfs(arr[i][1], depth + 1)) {
		return true;
	}
	else {
		visited[i] = false;
		return false;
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

	arr = vector<vector<int>>(n + 1, vector<int>(2));
	visited = vector<bool>(n + 1);
	for (int i = 1; i <= n; i++) {
		arr[i][0] = i;
		cin >> arr[i][1];
	}

	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			dfs(i, 0);
		}
	}

	int result_count = 0;
	for (int i = 1; i <= n; i++) {
		if (visited[i]) result_count++;
	}

	cout << result_count << "\n";
	for (int i = 1; i <= n; i++) {
		if(visited[i]) cout << i << "\n";
	}

	return 0;
}