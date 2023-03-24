#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll power(ll base, ll exp) {
	ll result = 1;
	while (exp) {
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
	ll result = 0;
	while (n-- > 0) {
		ll a;
		cin >> a;
		result += power(a / 10, a % 10);
	}
	cout << result << "\n";

	return 0;
}