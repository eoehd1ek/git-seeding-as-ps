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


	ll x1, x2;
	cin >> x1 >> x2;
	ll a, b, c, d, e;
	cin >> a >> b >> c >> d >> e;

	ll x1_first = (a / 3) * pow(x1, 3) + (b / 2) * pow(x1, 2) + c * x1;
	ll x1_second = (d / 2) * pow(x1, 2) + e * x1;
	ll x1_result = x1_first - x1_second;

	ll x2_first = (a / 3) * pow(x2, 3) + (b / 2) * pow(x2, 2) + c * x2;
	ll x2_second = (d / 2) * pow(x2, 2) + e * x2;
	ll x2_result = x2_first - x2_second;

	ll result = x2_result - x1_result;
	cout << result << "\n";

	return 0;
}