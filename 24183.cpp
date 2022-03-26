#define	_CRT_SECURE_NO_WARNINGS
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


	int a, b, c;
	cin >> a >> b >> c;

	double c4_size = 229 * 324;
	double a3_size = 297 * 420;
	double a4_size = 210 * 297;
	double one_pow_m = 1000 * 1000;

	double a_weight = 2 * (a * (c4_size / one_pow_m));
	double b_weight = 2 * (b * (a3_size / one_pow_m));
	double c_weight = 1 * (c * (a4_size / one_pow_m));
	double result = a_weight + b_weight + c_weight;

	cout << fixed << setprecision(6) << result;

	return 0;
}