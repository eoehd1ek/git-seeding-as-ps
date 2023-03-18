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


	ll a, b, c;
	cin >> a >> b >> c;

	ll x, y, z;
	cin >> x >> y >> z;

	ll distance = (a - x) * (a - x) + (b - y) * (b - y);
	ll calc_r = (c + z) * (c + z);

	if (distance < calc_r) {
		cout << "YES";
	}
	else {
		cout << "NO";
	}
	cout << "\n";

	return 0;
}