#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<pair<int, int>> dp;
vector<bool> visited;

void dfs(int current) {
	visited[current] = true;
	dp[current].first = 1;

	for (int child : arr[current]) {
		if (!visited[child]) {
			dfs(child);

			dp[current].second += dp[child].first;	// 내가 일반인이면 자식이 모두 얼리 어답터
			dp[current].first += min(dp[child].first, dp[child].second);	// 내가 얼리어답터면 자식은 상관없음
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

	arr = vector<vector<int>>(n + 1);
	dp = vector<pair<int, int>>(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	visited = vector<bool>(n + 1);
	dfs(1);

	cout << min(dp[1].first, dp[1].second);

	return 0;
}