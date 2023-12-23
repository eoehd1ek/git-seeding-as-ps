#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_pac(ll n) {
	ll result = 1;
	for (ll i = 2; i <= n; ++i) {
		result *= i;
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll n, a, b, c;
	cin >> n >> a >> b >> c;
	ll result = get_pac(n);
	for (ll i = 2; i <= a; ++i) {
		result /= i;
	}
	for (ll i = 2; i <= b; ++i) {
		result /= i;
	}
	for (ll i = 2; i <= c; ++i) {
		result /= i;
	}
	cout << result << "\n";

	return 0;
}