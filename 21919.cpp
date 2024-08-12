#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

ll lcm(ll a, ll b) {
	return a * b / gcd(a, b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<bool> is_prime(1000001, true);
	is_prime[0] = is_prime[1] = false;
	for (int i = 2; i * i <= 1000000; ++i) {
		if (!is_prime[i]) continue;
		for (int j = i * 2; j <= 1000000; j += i) {
			is_prime[j] = false;
		}
	}


	int n;
	cin >> n;
	ll result = 1;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		if (!is_prime[x]) continue;
		result = lcm(result, x);
	}
	if (result == 1) result = -1;
	cout << result << "\n";

	return 0;
}