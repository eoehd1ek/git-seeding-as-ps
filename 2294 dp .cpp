#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int n, m;
	cin >> n >> m;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	vector<int> dp(m + 1, INF);
	dp[0] = 0;
	for (int i = 1; i <= m; i++) {
		for (int coin : arr) {
			if (i - coin >= 0) {
				dp[i] = min(dp[i], dp[i - coin] + 1);
			}
		}
	}

	if (dp[m] == INF) {
		cout << -1;
	}
	else {
		cout << dp[m];
	}

	return 0;
}