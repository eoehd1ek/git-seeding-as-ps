#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<vector<int>> arr;

void init(int size) {
	arr = vector<vector<int>>(size, vector<int>(size));
}

int dfs(int start_i, int start_j, int size) {
	if (size == 1) {
		return arr[start_i][start_j];
	}

	vector<int> result(4);
	int mid = size / 2;
	result[0] = dfs(start_i, start_j, mid);
	result[1] = dfs(start_i + mid, start_j, mid);
	result[2] = dfs(start_i, start_j + mid, mid);
	result[3] = dfs(start_i + mid, start_j + mid, mid);
	sort(result.begin(), result.end());
	return result[1];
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

	init(n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	int result = dfs(0, 0, n);
	cout << result;

	return 0;
}