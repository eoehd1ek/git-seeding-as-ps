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


	ll x, y;
	while (cin >> x >> y) {
		// 처음 승률 z
		int start_per_win = (y * 100) / x;

		if (start_per_win >= 99) {
			cout << "-1\n";
			continue;
		}

		ll l = 0;
		ll r = 1'000'000'001;
		ll result = r;
		while (l <= r) {
			ll mid = l + (r - l) / 2;
			int per_win = ((y + mid) * 100) / (x + mid);

			if (start_per_win < per_win) {
				//cout << start_per_win << " " << per_win << " " << mid << "\n";
				result = min(result, mid);
				r = mid - 1;
			}
			else {
				l = mid + 1;
			}
		}

		cout << result << "\n";;
	}

	return 0;
}