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


	int n;
	cin >> n;
	vector<int> profit(n);
	for (int i = 0; i < n; ++i) {
		cin >> profit[i];
	}

	vector<int> price(n);
	for (int i = 0; i < n; ++i) {
		cin >> price[i];
	}

	vector<int> sorted_profit = profit;
	sort(sorted_profit.begin(), sorted_profit.end());
	for (int i = 0; i < n; ++i) {
		int high_profit = sorted_profit.back();
		if (high_profit == profit[i]) {
			high_profit = sorted_profit[sorted_profit.size() - 2];
		}
		int result = profit[i] - high_profit;
		cout << result << " ";
	}

	return 0;
}