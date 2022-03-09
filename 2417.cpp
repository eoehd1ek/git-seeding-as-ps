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


	ull n;
	cin >> n;

	// Exception Case: n = 0
	if (n == 0) {
		cout << 0 << "\n";
		return 0;
	}

	ull result = LLONG_MAX;
	ull l = 0;
	ull r = sqrt(LLONG_MAX) + 1;
	while (l <= r) {
		ull mid = l + (r - l) / 2;
		ull power = mid * mid;

		if (power >= n) {
			result = min(result, mid);
			r = mid - 1;
		}
		else {
			l = mid + 1;
		}
	}

	cout << result << "\n";

	return 0;
}