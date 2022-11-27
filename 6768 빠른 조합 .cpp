#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


ll fast_combi(int n, int r) {
	ll numerator = 1;
	ll denominator = 1;
	r = min(n - r, r);
	for (int i = 1; i <= r; i++) {
		numerator *= (ll)n + 1 - i;
		denominator *= i;
	}
	return numerator / denominator;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, r;
	r = 4;
	cin >> n;

	ll result = 0;
	if (n >= 4) {
		result = fast_combi(n - 1, r - 1);
	}
	cout << result << "\n";

	return 0;
}