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


	ll n, m;
	cin >> n >> m;

	if (n >= m) {
		cout << "0\n";
		return 0;
	}

	ll result = 1;
	for (ll i = 2; i <= n; ++i) {
		ll mul = i % m;
		result = (result * mul) % m;
	}
	cout << result << "\n";

	return 0;
}
