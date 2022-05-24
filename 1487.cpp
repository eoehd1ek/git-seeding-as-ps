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

	// 값 입력
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	int result = 0;
	int profit = 0;
	for (int i = 1; i <= 10e6; i++) {
		int current_profit = 0;
		for (int j = 0; j < n; j++) {
			if (i <= arr[j].first) {
				int cost = min(i, arr[j].first);
				int margin = max(cost - arr[j].second, 0);
				current_profit += margin;
			}
		}

		if (profit < current_profit) {
			result = i;
			profit = current_profit;
		}
	}

	cout << result << "\n";

	return 0;
}