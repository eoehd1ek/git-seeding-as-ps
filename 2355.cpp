#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll sum(ll n) {
	if (n < 0) {
		n *= -1;
		return -((n * (n + 1)) / 2);
	}
	return n * (n + 1) / 2;
}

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

	if (a > b) {
		swap(a, b);
	}

	// 둘 다 음수
	if (a < 0 && b < 0) {
		cout << sum(a) - sum(b + 1);
	}
	// a는 음수, b는 양수
	else if (a < 0 && b > 0) {
		cout << sum(a) + sum(b);
	}
	// 둘 다 양수
	else if (a > 0 && b > 0) {
		cout << sum(b) - sum(a - 1);
	}
	else if (a == b) {
		cout << a;
	}

	return 0;
}