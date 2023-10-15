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


	ll l = 0;
	ll r = 100000;
	ll result = INF;

	ll h, p;
	cin >> h >> p;
	while (l <= r) {
		ll mid = l + (r - l) / 2;
		ll time = mid * h;
		double first = ((60 * time * p) / 100000.) + (((time + 999) / 1000) * 5);
		double second = ((11 * time * p) / 100000.) + 60;

		if (first > second) {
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