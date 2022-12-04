#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, k;
	cin >> n >> k;

	int l = 1;
	int r = k;
	int result = 0;
	while (l <= r) {
		int mid = l + (r - l) / 2;

		int sum = 0;
		for (int i = 1; i <= n; i++) {
			sum += min(mid / i, n);
		}

		if (sum < k) {
			l = mid + 1;
		}
		else {
			result = mid;
			r = mid - 1;
		}
	}
	cout << result << "\n";

	return 0;
}