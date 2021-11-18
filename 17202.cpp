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


	string a, b;
	cin >> a;
	cin >> b;

	vector<int> dp(a.size() + b.size());
	for (int i = 0; i < a.size(); i++) {
		dp[i * 2] = a[i] - '0';
		dp[i * 2 + 1] = b[i] - '0';
	}

	while (dp.size() >= 3) {
		vector<int> arr(dp.size() - 1);
		for (int i = 0; i < arr.size(); i++) {
			arr[i] = (dp[i] + dp[i + 1]) % 10;
		}
		dp = arr;
	}

	cout << dp[0] << dp[1];

	return 0;
}