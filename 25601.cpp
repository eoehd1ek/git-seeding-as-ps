#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool dfs(int first, int second, const vector<vector<int>>& adj) {
	if (first == second) {
		return true;
	}
	for (int next : adj[first]) {
		if (dfs(next, second, adj)) {
			return true;
		}
	}
	return false;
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
	map<string, int> index;
	vector<vector<int>> adj(n + 1);
	for (int i = 1; i < n; ++i) {
		string a, b;
		cin >> a >> b;
		if (index.find(a) == index.end()) {
			index[a] = index.size();
		}
		if (index.find(b) == index.end()) {
			index[b] = index.size();
		}
		int first = index[a];
		int second = index[b];
		adj[first].push_back(second);
	}

	string a, b;
	cin >> a >> b;
	int first = index[a];
	int second = index[b];
	int result = 0;
	if (dfs(first, second, adj) || dfs(second, first, adj)) {
		result = 1;
	}
	cout << result << "\n";

	return 0;
}