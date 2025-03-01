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


	int n;
	ll k;
	cin >> n >> k;

	ll result = 0;
	ll sum = 0;
	map<ll, ll> mp;
	mp[0] += 1;
	for (int i = 0; i < n; ++i) {
		ll x;
		cin >> x;
		sum += x;
		ll target = sum - k;
		result += mp[target];
		mp[sum] += 1;
	}
	cout << result << "\n";

	return 0;
}