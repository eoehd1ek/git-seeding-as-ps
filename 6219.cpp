#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_in(int n, int a) {
	while (n > 0) {
		if (n % 10 == a) return true;
		n /= 10;
	}
	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int LIMIT = 4000000;
	vector<bool> is_prime(LIMIT + 1, true);
	for (int i = 2; i * i <= LIMIT; ++i) {
		if (!is_prime[i]) continue;
		for (int j = i + i; j <= LIMIT; j += i) {
			is_prime[j] = false;
		}
	}

	int a, b, d;
	cin >> a >> b >> d;
	int result = 0;
	for (int i = a; i <= b; ++i) {
		if (!is_prime[i]) continue;
		result += is_in(i, d);
	}
	cout << result << "\n";

	return 0;
}