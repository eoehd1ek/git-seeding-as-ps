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
	int result = 0;
	ll total = 0;
	for (int i = 0; i < n; ++i) {
		ll x;
		cin >> x;
		total += x;
		total = max(0ll, total);
		if (total >= m) result += 1;
	}
	cout << result << "\n";

	return 0;
}