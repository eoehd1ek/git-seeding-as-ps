#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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
	while (cin >> n) {
		int length = 1;
		ll div = 1;
		while (div % n != 0) {
			div %= n;
			div = div * 10 + 1;
			length++;
		}

		cout << length << "\n";
	}

	return 0;
}