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


	const ll MOD = 998244353;

	ll n, m, k, t;
	cin >> n >> m >> k >> t;

	ll result = 1;
	for (int i = 0; i < k; ++i) {
		ll x, y;
		cin >> x >> y;

		ll min_x = max(1ll, (x - t));
		ll max_x = min(n, (x + t));
		ll min_y = max(1ll, (y - t));
		ll max_y = min(m, (y + t));
		result = (result * ((max_x - min_x + 1) * (max_y - min_y + 1) % MOD)) % MOD;
	}
	cout << result << "\n";

	return 0;
}