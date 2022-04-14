#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll getGcd(ll a, ll b) {
	return b ? getGcd(b, a % b) : a;
}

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

	int result = 0;
	if (n == 0 && m == 0) {
		result = 0;
	}
	// 최악의 경우라도 2번이면 어디든 갈 수 있다. 2, 100000이라면
	// 1, 99999로 이동하고 다음에 2, 100000으로 이동.
	else {
		ll gcd = getGcd(abs(n), abs(m));

		if (gcd == 1) {
			result = 1;
		}
		else {
			result = 2;
		}
	}
	cout << result << "\n";

	return 0;
}