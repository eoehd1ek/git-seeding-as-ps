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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		int money;
		cin >> money;
		vector<int> dp(money + 1);
		for (int coin : arr) {
			if (coin <= money) {
				dp[coin] += 1;
			}
			for (int i = 0; i <= money; i++) {
				int prev_index = i - coin;
				if (prev_index > 0) {
					dp[i] += dp[prev_index];
				}
			}
		}

		int result = dp[money];
		cout << result << "\n";
	}

	return 0;
}