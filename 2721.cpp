#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll t[1000];

ll get_t(ll k) {
	if (t[k] != 0) {
		return t[k];
	}

	for (int i = 1; i <= k; i++) {
		t[k] += i;
	}
	return t[k];
}

ll get_w(ll n) {
	ll result = 0;
	for (int i = 1; i <= n; i++) {
		result += i * get_t(i + 1);
	}
	return result;
}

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

	while (tc-- > 0) {
		int n;
		cin >> n;

		ll result = get_w(n);
		cout << result << "\n";
	}

	return 0;
}