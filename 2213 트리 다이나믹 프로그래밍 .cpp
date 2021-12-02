#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> arr;
vector<vector<int>> edge;
vector<pair<int, int>> dp;
vector<int> history;
vector<bool> visited;

void trace(int prev, int current, bool state) {
	if (state) {
		history.push_back(current);
		for (int child : edge[current]) {
			if (prev == child) continue;
			trace(current, child, false);
		}
	}
	else {
		for (int child : edge[current]) {
			if (prev == child) continue;
			if (dp[child].first > dp[child].second) {
				trace(current, child, true);
			}
			else {
				trace(current, child, false);
			}
		}
	}
}

void dfs(int current) {
	visited[current] = true;
	dp[current].first = arr[current];

	for (int child : edge[current]) {
		if (!visited[child]) {
			dfs(child);

			dp[current].first += dp[child].second;
			dp[current].second += max(dp[child].first, dp[child].second);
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


	int n;
	cin >> n;

	arr = vector<int>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	edge = vector<vector<int>>(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		edge[a].push_back(b);
		edge[b].push_back(a);
	}

	dp = vector<pair<int, int>>(n + 1);
	visited = vector<bool>(n + 1);
	dfs(1);

	cout << max(dp[1].first, dp[1].second) << "\n";

	// 경로 추적
	if (dp[1].first > dp[1].second) {
		trace(-1, 1, true);
	}
	else {
		trace(-1, 1, false);
	}

	sort(history.begin(), history.end());
	for (int i : history) {
		cout << i << " ";
	}

	return 0;
}