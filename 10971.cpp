#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result = INF;
vector<vector<int>> arr;
int visited;

void dfs(int current, int value) {
	if (visited == (1 << n) - 1 && arr[current][0] > 0) {
		result = min(result, value + arr[current][0]);
		return;
	}

	for (int i = 1; i < n; i++) {
		if ((visited & (1<< i)) == 0 && arr[current][i] > 0) {
			visited ^= (1 << i);
			dfs(i, value + arr[current][i]);
			visited ^= (1 << i);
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
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	visited = 1;
	dfs(0, 0);

	cout << result;

	return 0;
}