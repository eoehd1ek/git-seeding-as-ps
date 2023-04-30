#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll get_next(ll n) {
	ll result = 0;
	while (n > 0) {
		result += (n % 10) * (n % 10);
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
	set<ll> duple;
	duple.insert(n);
	bool is_crash = false;
	while (true) {
		ll next = get_next(n);
		if (next == 1) {
			break;
		}
		else if (duple.find(next) != duple.end()) {
			is_crash = true;
			break;
		}
		duple.insert(next);
		n = next;
	}

	if (is_crash) {
		cout << "UNHAPPY";
	}
	else {
		cout << "HAPPY";
	}
	cout << "\n";

	return 0;
}