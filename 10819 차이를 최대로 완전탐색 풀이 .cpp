#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result = 0;
vector<int> arr;
vector<int> pick;
vector<bool> visited;

void calc() {
	int sum = 0;
	for (int i = 0; i < n - 1; i++) {
		sum += abs(pick[i] - pick[i + 1]);
	}
	result = max(result, sum);
}

void dfs(int depth) {
	if (depth == n) {
		calc();
		return;
	}

	for (int i = 0; i < n; i++) {
		if (!visited[i]) {
			visited[i] = true;
			pick[depth] = arr[i];
			dfs(depth + 1);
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

	arr = vector<int>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	pick = vector<int>(n);
	visited = vector<bool>(n);
	dfs(0);

	cout << result;

	return 0;
}