#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double get_distance(double a, double c, double b, double d) {
	return sqrt((a - b) * (a - b) + (c - d) * (c - d));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	double result = 0;
	for (int i = 0; i < 2; ++i) {
		double a, b, c, d;
		cin >> a >> b >> c >> d;
		result = max(result, get_distance(a, b, c, d));
	}
	cout.precision(7);
	cout << fixed;
	cout << result << "\n";

	return 0;
}