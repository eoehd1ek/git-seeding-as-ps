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


	const ll OVERFLOW_MOD = 1000000000000;
	const ll MOD = 100000;

	int n;
	cin >> n;

	ll result = 1;

	for (ll i = 2; i <= n; i++) {
		ll mul = i;
		while (mul % 10 == 0) {
			mul /= 10;
		}

		result *= mul;
		while (result % 10 == 0) {
			result /= 10;
		}
		result %= OVERFLOW_MOD;
	}

	result %= MOD;

	cout << setfill('0');
	cout << setw(5);
	cout << result;

	return 0;
}