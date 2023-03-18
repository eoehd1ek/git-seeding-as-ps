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


	while (true) {
		ll d, e;
		cin >> d >> e;
		if (d == 0 && e == 0)break;

		double result = INF;
		for (ll i = 0; i < d; ++i) {
			ll j = d - i;
			double cost = sqrt(i * i + j * j);
			result = min(result, abs(e - cost));
		}
		cout.precision(5);
		cout << fixed;
		cout << result << "\n";
	}

	return 0;
}