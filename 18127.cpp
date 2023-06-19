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



	ll a, b;
	cin >> a >> b;

	ll l = 1 + (b) * (a - 2);
	ll result = (b + 1) * (1 + l) / 2;
	// cout << l << "\n";
	cout << result << "\n";

	return 0;
}