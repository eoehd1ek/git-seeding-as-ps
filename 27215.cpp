#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> get_divisor(ll n) {
	vector<ll> divisor;
	for (ll i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			divisor.push_back(i);
			if (n / i != i) {
				divisor.push_back(n / i);
			}
		}
	}
	sort(divisor.begin(), divisor.end());
	return divisor;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll x;
	cin >> x;
	vector<ll> divisor = get_divisor(x);
	set<ll> st(divisor.begin(), divisor.end());

	ll a, b;
	cin >> a >> b;
	vector<ll> result;
	for (ll i = a; i <= b; ++i) {
		if (i == x) continue;
		vector<ll> other = get_divisor(i);
		int cnt = 0;
		for (int j : other) {
			cnt += st.find(j) != st.end();
		}
		if (cnt <= 2) {
			result.push_back(i);
		}
	}
	cout << result.size() << "\n";
	for (ll i : result) {
		cout << i << " ";
	}
	cout << "\n";

	return 0;
}