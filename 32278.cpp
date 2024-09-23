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


	ll n;
	cin >> n;
	if (SHRT_MIN <= n && n <= SHRT_MAX) {
		cout << "short\n";
		return 0;
	}
	if (INT_MIN <= n && n <= INT_MAX) {
		cout << "int\n";
		return 0;
	}
	cout << "long long\n";

	return 0;
}