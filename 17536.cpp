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

	ll x = n * m * 100;
	for (int i = 10; i < 100; i += 10) {
		ll y = x * i / 100;
		ll result = y / 100;
		if (y % 100 > 0) {
			result += 1;
		}
		cout << result << " ";
	}
	cout << "\n";

	return 0;
}