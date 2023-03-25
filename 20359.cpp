#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll pow(ll base, ll exp) {
	ll result = 1;
	while (exp) {
		if (result > 1e6) return result;
		if (exp % 2) {
			result *= base;
		}
		base *= base;
		exp /= 2;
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


	int n;
	cin >> n;
	int result_p = 0;
	int result_o = 0;
	for (int p = 0; ; ++p) {
		ll power = pow(2, p);
		if (n % power == 0 && (n / power % 2) == 1) {
			result_p = p;
			result_o = n / power;
			break;
		}
	}
	cout << result_o << " " << result_p << "\n";

	return 0;
}