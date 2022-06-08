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


	int tc;
	cin >> tc;

	for (int t = 1; t <= tc; t++) {

		ll p, q;
		cin >> p >> q;

		ll first = 1;
		ll second = 1;
		ll result = 1;

		for (int i = 3; i <= p; i++) {
			result = (first + second) % q;
			first = second;
			second = result;
		}

		result %= q;
		cout << "Case #" << t << ": " << result << "\n";
	}

	return 0;
}