#define	_CRT_SECURE_NO_WARNINGS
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

	ll result = 0;
	ll sum = 0;
	for (int i = 1; i <= 7; i++) {
		sum += i;
		if (sum >= n) {
			result = i;
			break;
		}
	}

	if (result == 0) {
		n -= sum;
		result = 7 + ((n + 6) / 7);
	}

	cout << result << "\n";

	return 0;
}