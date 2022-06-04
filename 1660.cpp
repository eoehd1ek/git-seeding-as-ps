#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int LIMIT = 300000;

	int n;
	cin >> n;

	vector<int> arr;
	vector<int> block;
	arr.push_back(0);
	arr.push_back(1);
	block.push_back(0);
	block.push_back(1);
	for (int i = 2; arr[i - 1] <= LIMIT; i++) {
		arr.push_back(arr[i - 1] + i);
		block.push_back(block[i - 1] + arr[i]);
	}

	vector<int> dp(LIMIT + 1, INF);
	dp[0] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; block[j] <= i; j++) {
			dp[i] = min(dp[i], dp[i - block[j]] + 1);
		}
	}

	cout << dp[n];

	return 0;
}