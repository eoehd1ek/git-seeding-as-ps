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


	int n;
	cin >> n;

	if (n == 0) {
		cout << "0\n0\n";
	}
	else {
		if (n > 0 || (n < 0 && (-n) % 2 == 1)) {
			cout << "1\n";
		}
		else {
			cout << "-1\n";
		}

		if (n < 0) {
			n *= -1;
		}

		ll first = 1;
		ll second = 1;
		ll result = 1;
		const ll MOD = 1'000'000'000;
		for (int i = 3; i <= n; i++) {
			result = (first + second) % MOD;
			first = second % MOD;
			second = result % MOD;
		}

		cout << result << "\n";
	}

	return 0;
}