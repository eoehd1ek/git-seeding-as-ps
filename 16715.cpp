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


	ll n;
	cin >> n;
	int result = 0;
	int base = 0;
	for (int i = 2; i <= n; ++i) {
		ll x = n;
		int current = 0;
		while (x > 0) {
			current += x % i;
			x /= i;
		}
		if (result < current) {
			result = current;
			base = i;
		}
	}
	cout << result << " " << base << "\n";

	return 0;
}