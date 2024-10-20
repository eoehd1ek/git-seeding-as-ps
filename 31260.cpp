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


	ll x, y, d;
	cin >> x >> y >> d;

	ll size = (x * 100 + y) * 100;
	// cout << size << "\n";
	ll first = ((size / 4) + (d * 100 / 2)) / 100;
	ll second = ((size / 4) - (d * 100 / 2)) / 100;
	cout << first / 100 << " " << first % 100 << "\n";
	cout << second / 100 << " " << second % 100 << "\n";

	return 0;
}