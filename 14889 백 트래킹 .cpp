#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;
vector<int> start;
vector<int> link;
vector<bool> visited;
int result = INT_MAX;
int n;

void calc() {
	// link팀 만들기
	int index = 0;
	for (int i = 0; i < n; i++) {
		if (!visited[i]) {
			link[index++] = i;
		}
	}

	// 계산
	int start_score = 0;
	int link_score = 0;
	for (int i = 0; i < n / 2; i++) {
		for (int j = i + 1; j < n / 2; j++) {
			start_score += arr[start[i]][start[j]];
			start_score += arr[start[j]][start[i]];
			link_score += arr[link[i]][link[j]];
			link_score += arr[link[j]][link[i]];
		}
	}
	result = min(result, abs(start_score - link_score));
}

void dfs(int depth, int start_index) {
	if (depth == n / 2) {
		calc();
		return;
	}

	for (int i = start_index; i < n; i++) {
		if (!visited[i]) {
			visited[i] = true;
			start[depth] = i;
			dfs(depth + 1, i + 1);
			visited[i] = false;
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


	cin >> n;
	arr = vector<vector<int>>(n, vector<int>(n));
	start = vector<int>(n / 2);
	link = vector<int>(n / 2);
	visited = vector<bool>(n);

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	dfs(0, 0);

	cout << result;

	return 0;
}