#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_mod(ll n) {
	ll result = 0;
	while (n > 0) {
		result += n % 10;
		n /= 10;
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


	ll n;
	cin >> n;
	ll result = 0;
	for (ll i = n; ; ++i) {
		ll mod = get_mod(i);
		if (i % mod == 0) {
			result = i;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}