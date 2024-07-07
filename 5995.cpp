#define _CRT_SECURE_NO_WARNINGS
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

	int h, n;
	cin >> h >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	vector<bool> dp(h + 1);
	dp[0] = true;
	for (int x : arr) {
		for (int i = h; i >= 0; --i) {
			int target = i - x;
			if (target < 0) break;
			if (!dp[target]) continue;
			dp[i] = true;
		}
	}

	int result = 0;
	for (int i = h; i >= 0; --i) {
		if (!dp[i]) continue;
		result = i;
		break;
	}
	cout << result << "\n";

	/*
	for (int i = 0; i <= h; ++i) {
		cout << i << " : " << dp[i] << "\n";
	}
	*/

	return 0;
}