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


	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		int a, b;
		cin >> a >> b >> arr[i];
	}

	int result = 0;
	vector<int> dp(n);
	if (n >= 1) {
		dp[0] = arr[0];
		result = max(result, dp[0]);
	}
	if (n >= 2) {
		dp[1] = arr[1];
		result = max(result, dp[1]);
	}
	if (n >= 3) {
		dp[2] = arr[2] + dp[0];
		result = max(result, dp[2]);
	}
	for (int i = 3; i < n; i++) {
		dp[i] = max({ dp[i - 1], dp[i - 2] + arr[i], dp[i - 3] + arr[i] });
		result = max(result, dp[i]);
	}

	cout << result << "\n";

	return 0;
}