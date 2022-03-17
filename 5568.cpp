#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, k;
vector<string> arr;
vector<bool> visited;
set<string> result;

void init(int n) {
	arr = vector<string>(n);
	visited = vector<bool>(n);
	result = set<string>();
}

void dfs(int depth, string s) {
	if (depth == k) {
		result.insert(s);
		return;
	}

	for (int i = 0; i < n; i++) {
		if (!visited[i]) {
			visited[i] = true;
			dfs(depth + 1, s + arr[i]);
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


	cin >> n >> k;

	init(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	dfs(0, "");
	cout << result.size() << "\n";

	return 0;
}