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

	ll high = 0;
	vector<int> arr(m);
	for (int i = 0; i < m; i++) {
		cin >> arr[i];
		high += arr[i];
	}

	ll result = LLONG_MAX;
	ll l = 1;
	ll r = high;
	while (l <= r) {
		ll mid = l + (r - l) / 2;

		ll sum = 0;
		for (int i = 0; i < m; i++) {
			sum += (arr[i] + mid - 1) / mid;
		}

		if (sum <= n) {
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