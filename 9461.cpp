#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<long long> dp{ 0, 1, 1, 1, 2, 2, 3, 4, 5, 7, 9 };
	
	for (int i = 11; i <= 100; i++) {
		dp.push_back(dp[i-1] + dp[i - 5]);
	}

	int t;
	cin >> t;

	for (int tc = 0; tc < t; tc++) {
		int n;
		cin >> n;
		cout << dp[n] << "\n";
	}

	return 0;
}