#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


vector<int> result;
vector<int> arr;
vector<bool> visited(10001);

void print() {
	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";
}

void dfs(int depth, int n, int m) {
	if (depth >= m) {
		print();
		return;
	}

	for (int i = 0; i < n; i++) {
		if (!visited[arr[i]]) {
			visited[arr[i]] = true;
			result[depth] = arr[i];
			dfs(depth + 1, n, m);
			visited[arr[i]] = false;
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

	int n, m;
	cin >> n >> m;
	arr = vector<int>(n);
	result = vector<int>(m);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	dfs(0, n, m);

	return 0;
}