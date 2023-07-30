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


	const ll MOD = 1e9 + 7;
	ll n, m;
	cin >> n >> m;
	ll result = 0;
	ll mul = m;
	for (ll i = 1; i <= n; ++i) {
		ll x;
		cin >> x;
		result = (result + ((x * mul) % MOD)) % MOD;
		mul = (mul * m) % MOD;
	}
	result %= MOD;
	cout << result << "\n";

	return 0;
}