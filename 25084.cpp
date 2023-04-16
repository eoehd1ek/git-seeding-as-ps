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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		ll a, b, c;
		cin >> a >> b >> c;

		double result = 0;
		while (a > 0) {
			result += a * a * M_PI;
			result += (a * b) * (a * b) * M_PI;
			a = (a * b) / c;
		}

		cout << "Case #" << current_tc << ": ";
		cout.precision(6);
		cout << fixed;
		cout << result << "\n";
	}

	return 0;
}