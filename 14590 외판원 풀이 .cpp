#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<vector<int>> dp;

int tsp(int current, int visited) {
	int& result = dp[current][visited];
	if (result != -1) return result;
	
	result = 0;
	for (int i = 0; i < n; i++) {
		if (arr[current][i] && !(visited & (1 << i))) {
			result = max(result, tsp(i, visited | (1 << i)) + 1);
		}
	}
	return result;
}

void backtrack(int current, int visited) {
	for (int i = 0; i < n; i++) {
		if (arr[current][i] && !(visited & (1 << i))) {
			if (dp[current][visited] == dp[i][visited | (1 << i)] + 1) {
				cout << i + 1 << " ";
				backtrack(i, visited | (1 << i));
				break;
			}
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

	dp = vector<vector<int>>(n, vector<int>(1 << n, -1));
	cout << tsp(0, 1) + 1 << "\n";
	cout << 1 << " ";
	backtrack(0, 1);

	return 0;
}