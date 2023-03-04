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


	ll n, a, b;
	cin >> n >> a >> b;

	int result_a = INT_MAX;
	int result_b = INT_MAX;
	for (int i = 0; a * i <= n; ++i) {
		ll left_oil_after_big = (n - (a * i));
		if (left_oil_after_big % b == 0) {
			result_a = i;
			result_b = left_oil_after_big / b;
		}
	}

	if (result_a == INT_MAX) {
		cout << "Impossible";
	}
	else {
		cout << result_a << " " << result_b;
	}
	cout << "\n";

	return 0;
}