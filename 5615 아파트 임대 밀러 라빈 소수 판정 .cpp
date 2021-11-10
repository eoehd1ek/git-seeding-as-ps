#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


ull miller_base[3] = { 2, 7, 61 };

ull power(ull a, ull b, ull mod) {
	ull result = 1;
	while (b) {
		// 홀수
		if (b % 2) result = (result * a) % mod;
		b /= 2;
		a = (a * a) % mod;
	}
	return result;
}

bool miller(ull n, ull a) {
	if (a % n == 0) return true;
	ull k = n - 1;
	while (true) {
		ull tmp = power(a, k, n);
		if (tmp == n - 1) return true;
		if (k % 2) return (tmp == 1 || tmp == n - 1);
		k /= 2;
	}
}

bool is_prime(ull n) {
	if (n < 2) return false;
	for (int i = 0; i < 3; i++) {
		if (!miller(n, miller_base[i])) return false;
	}
	return true;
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

	int result = 0;
	for (int i = 0; i < n; i++) {
		ull area;
		cin >> area;

		if (is_prime(area * 2 + 1)) result++;
	}

	cout << result;

	return 0;
}