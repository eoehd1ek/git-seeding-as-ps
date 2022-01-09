#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
set<int> invitation;

void dfs(int current, int depth) {
	if (depth > 2) {
		return;
	}

	invitation.insert(current);

	for (int next : arr[current]) {
		dfs(next, depth + 1);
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


	int n, m;
	cin >> n >> m;

	arr = vector<vector<int>>(n + 1);
	invitation.clear();

	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;

		arr[a].push_back(b);
		arr[b].push_back(a);
	}

	dfs(1, 0);
	invitation.erase(1);	// 1번 지우기
	cout << invitation.size();

	return 0;
}