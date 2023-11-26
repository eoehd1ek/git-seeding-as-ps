#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll gcd(ll a, ll b) {
	return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		ll n;
		cin >> n;

		vector<ll> divisor = get_divisor(n);
		int result = 0;
		for (int i = 0; i < divisor.size(); ++i) {
			for (int j = i; j < divisor.size(); ++j) {
				if (gcd(divisor[i], divisor[j]) != 1) continue;
				result += (n == lcm(divisor[i], divisor[j]));
			}
		}
		cout << result << "\n";
	}

	return 0;
}