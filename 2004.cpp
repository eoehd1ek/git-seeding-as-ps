#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	int two, five;
};

Node fac(ll n) {
	Node result = { 0, 0 };
	for (ll i = 2; i <= n; i *= 2) {
		result.two += n / i;
	}
	for (ll i = 5; i <= n; i *= 5) {
		result.five += n / i;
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


	ll n, r;
	cin >> n >> r;

	Node result_n = fac(n);
	Node result_r = fac(r);
	Node result_nr = fac(n - r);

	cout << min(result_n.two - result_r.two - result_nr.two, result_n.five - result_r.five- result_nr.five);

	return 0;
}