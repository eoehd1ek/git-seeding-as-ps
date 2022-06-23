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


	// preprocess
	vector<int> arr;
	for (int i = 1; i <= 17; i++) {
		arr.push_back(i * i);
	}

	while (true) {
		int goal;
		cin >> goal;
		if (goal == 0) break;

		vector<int> dp(goal + 1);
		dp[0] = 1;
		for (int coin : arr) {

			for (int i = 1; i <= goal; i++) {
				int prev_index = i - coin;
				if (prev_index >= 0) {
					dp[i] += dp[prev_index];
				}
			}
		}

		int result = dp[goal];
		cout << result << "\n";
	}

	return 0;
}