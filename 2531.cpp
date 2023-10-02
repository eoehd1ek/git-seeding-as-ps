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


	int n, d, k, c;
	cin >> n >> d >> k >> c;
	bool is_coupon_not_in_table = true;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
		if (arr[i] == c) {
			is_coupon_not_in_table = false;
		}
	}

	map<int, int> mp;
	int current = 1;
	for (int i = 0; i < k; ++i) {
		if (arr[i] == c) continue;

		if (mp[arr[i]] == 0) current += 1;
		mp[arr[i]] += 1;
	}
	int result = current;
	for (int i = k; i < n + k; ++i) {
		int add = arr[i % n];
		int del = arr[(i - k + n) % n];

		if (add != c) {
			if (mp[add] == 0) current += 1;
			mp[add] += 1;
		}
		if (del != c) {
			if (mp[del] == 1) current -= 1;
			mp[del] -= 1;
		}
		result = max(result, current);
	}
	cout << result << "\n";

	return 0;
}