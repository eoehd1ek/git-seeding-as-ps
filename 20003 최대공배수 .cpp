#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


ll gcd(ll a, ll b) {
	return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
	return a * (b / gcd(a, b));
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int n;
	cin >> n;

	vector<pair<ll, ll>> arr(n);

	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
		while (gcd(arr[i].first, arr[i].second) != 1) {	 // 기약 분수로
			ll mod = gcd(arr[i].first, arr[i].second);
			arr[i].first /= mod;
			arr[i].second /= mod;
		}
	}

	ll numerator = arr[0].first;
	ll denominator = arr[0].second;
	for (int i = 1; i < n; i++) {
		numerator = gcd(numerator, arr[i].first);
		denominator = lcm(denominator, arr[i].second);
	}

	cout << numerator << " " << denominator;

	return 0;
}