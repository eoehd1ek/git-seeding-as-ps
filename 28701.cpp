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


	vector<ll> a(101);;
	vector<ll> b(101);
	for (ll i = 1; i <= 100; ++i) {
		a[i] = a[i - 1] + i;
		b[i] = b[i - 1] + i * i * i;
	}

	int n;
	cin >> n;
	cout << a[n] << "\n" << a[n] * a[n] << "\n" << b[n] << "\n";

	return 0;
}