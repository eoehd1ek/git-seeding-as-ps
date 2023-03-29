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
	while (cin >> n) {
		vector<bool> check(10);
		ll k;
		for (k = 1; ; ++k) {
			ll mul = n * k;

			while (mul > 0) {
				check[mul % 10] = true;
				mul /= 10;
			}

			bool is_end = true;
			for (bool i : check) {
				is_end = min(is_end, i);
			}
			if (is_end) break;
		}
		cout << k << "\n";
	}

	return 0;
}