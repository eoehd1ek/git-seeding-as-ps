#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> get_divisor(ll n) {
	vector<ll> result;
	for (ll i = 1; i * i <= n; ++i) {
		if (n % i == 0) {
			result.push_back(i);
			if (n / i != i) {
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


	ll n, r;
	cin >> n >> r;
	ll target = n - r;
	vector<ll> divisor = get_divisor(target);
	ll result = 0;
	for (ll i : divisor) {
		if (i > r) {
			result += i;
		}
	}
	cout << result << "\n";

	return 0;
}