#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<vector<int>> arr;
vector<vector<int>> dp;

int tsp(int current, int visited) {
	if(visited == (1 << n) - 1){	// 모두 방문
		if(arr[current][0] > 0) {		// 이 곳에서 처음으로 방문 가능한 경우
			return arr[current][0];
		}
		return INF;
	}

	int& result = dp[current][visited];
	if (result != 0) return result;		// 첫 방문이 아닌 경우

	result = INF;
	for (int next = 0; next < n; next++) {
		if (visited & (1 << next) || arr[current][next] == 0) continue;
		int cost = arr[current][next] + tsp(next, visited + (1 << next));
		result = min(result, cost);
	}
	return result;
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

	dp = vector<vector<int>>(n, vector<int>(1 << n));

	cout << tsp(0, 1);

	return 0;
}