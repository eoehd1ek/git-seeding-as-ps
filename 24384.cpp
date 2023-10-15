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


	string s;
	for (ll i = 1; s.size() < 1'000'000; ++i) {
		ll x = i * i * i;
		s += to_string(x);
	}

	int n;
	cin >> n;
	cout << s[n - 1] << "\n";

	return 0;
}