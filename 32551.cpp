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
	cout << n / 2 << "\n";
	for (int i = 0; i < n / 2 - 1; ++i) {
		cout << "2 ";
	}
	if (n % 2 == 0) {
		cout << "2";
	}
	else {
		cout << "3";
	}

	return 0;
}