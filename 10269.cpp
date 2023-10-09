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
	ll current = 0;
	string result = "possible";
	for (int i = 0; i < m - 1; ++i) {
		ll a, b, c;
		cin >> a >> b >> c;
		current -= a;
		if (current < 0) result = "impossible";
		current += b;
		if (current > n)  result = "impossible";
		if ((n - current) > 0 && c > 0) result = "impossible";
	}
	ll a, b, c;
	cin >> a >> b >> c;
	current -= a;
	current += b;
	if (current < 0 || current + c > 0) result = "impossible";
	cout << result << "\n";

	return 0;
}