#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<bool> visited;
vector<int> result_back;

void dfs(int current) {
	for (int next : arr[current]) {
		if (!visited[next]) {
			visited[next] = true;
			dfs(next);
		}
	}
	result_back.push_back(current);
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

	arr = vector<vector<int>>(n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			int tmp;
			cin >> tmp;
			if (tmp) arr[i].push_back(j);
		}
	}

	visited = vector<bool>(n);
	visited[0] = true;
	dfs(0);

	cout << result_back.size() << "\n";
	for (int i = result_back.size() - 1; i >= 0; i--) {
		cout << result_back[i] + 1 << " ";
	}

	return 0;
}