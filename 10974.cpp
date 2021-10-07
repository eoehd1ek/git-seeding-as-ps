#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> arr;
vector<int> result;
vector<bool> visited;

void print() {
	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";
}

void dfs(int depth) {
	if (depth == n) {
		print();
		return;
	}

	for (int i = 0; i < n; i++) {
		if (!visited[i]) {
			visited[i] = true;
			result[depth] = arr[i];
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
	result = vector<int>(n);
	visited = vector<bool>(n);
	for (int i = 0; i < n; i++) {
		arr[i] = i + 1;
	}

	dfs(0);

	return 0;
}