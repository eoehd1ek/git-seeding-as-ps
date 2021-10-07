#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


const int limit = 10001;

int n, m;
vector<int> arr;
vector<int> result;

void print() {
	for (int i : result) {
		cout << i << " ";
	}
	cout << "\n";
}

void dfs(int start_i, int depth) {
	if (depth == m) {
		print();
		return;
	}
	
	vector<bool> visited(limit);
	for (int i = start_i; i < n; i++) {
		if (!visited[arr[i]]) {
			visited[arr[i]] = true;
			result[depth] = arr[i];
			dfs(i + 1, depth + 1);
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
	
	
	cin >> n >> m;

	arr = vector<int>(n);
	result= vector<int>(m);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	dfs(0, 0);

	return 0;
}