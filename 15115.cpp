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


	double k, p, x;
	cin >> k >> p >> x;

	double result = INF;
	for (int i = 1; i <= 10000; ++i) {
		result = min(result, (i * x) + ((k / i) * p));
	}
	cout.precision(3);
	cout << fixed;
	cout << result << "\n";

	return 0;
}