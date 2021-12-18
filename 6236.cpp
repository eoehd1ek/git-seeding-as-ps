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


	int n, m;
	cin >> n >> m;

	int day_max = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		day_max = max(day_max, arr[i]);
	}

	int l = day_max;
	int r = 10'000 * 100'000;
	int result = r;
	while (l <= r) {
		int mid = l + (r - l) / 2;

		int cache = 0;
		int withdraw_count = 0;
		for (int i = 0; i < n; i++) {
			if (cache < arr[i]) {
				withdraw_count++;
				cache = mid - arr[i];
			}
			else {
				cache -= arr[i];
			}
		}

		if (withdraw_count <= m) {
			result = min(result, mid);
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}

	cout << result;

	return 0;
}