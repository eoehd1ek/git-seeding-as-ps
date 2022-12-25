#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const ll LIMIT = 1'000'000;

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int target_value, exp;
		cin >> target_value >> exp;
		if (target_value == 0 && exp == 0) break;

		int result = 0;
		ll diff = INT_MAX;

		for (int i = 1; i <= LIMIT; i++) {
			ll power = i;

			for (int pow_count = 2; pow_count <= exp; pow_count++) {
				power *= i;
				if (power >= LIMIT * LIMIT) break;
			}

			ll current_diff = abs(target_value - power);
			if (current_diff < diff) {
				diff = current_diff;
				result = i;
			}
		}

		cout << result << "\n";
	}

	return 0;
}