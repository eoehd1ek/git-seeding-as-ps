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

	vector<int>dp(m + 1);
	dp[0] = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 1; j <= m; j++) {
			if (j >= arr[i]) {
				dp[j] += dp[j - arr[i]];
			}
		}
	}

	cout << dp[m];

	return 0;
}