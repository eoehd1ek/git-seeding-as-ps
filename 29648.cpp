#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> get_divisor(ll n) {
	vector<ll> result;
	for (ll i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			result.push_back(i);
			if (i * i != n) {
				result.push_back(n / i);
			}
		}
	}
	sort(result.begin(), result.end());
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


	ll a, b, s;
	cin >> a >> b >> s;

	vector<ll> divisor = get_divisor(s);
	ll result = -1;
	for (int i = 0; i < divisor.size(); ++i) {
		ll x = divisor[i];
		ll y = divisor[divisor.size() - 1 - i];
		if (a + x == b + y) {
			result = a + x;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}