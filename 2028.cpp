#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int power(int base, int exp) {
	int result = 1;
	while (exp > 0) {
		if (exp % 2 == 1) {
			result *= base;
		}
		base *= base;
		exp /= 2;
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		int pow = n * n;

		int digit = 0;
		int copy_n = n;
		while (copy_n > 0) {
			digit++;
			copy_n /= 10;
		}

		if (pow % power(10, digit) == n) {
			cout << "YES" << "\n";
		}
		else {
			cout << "NO" << "\n";
		}
	}

	return 0;
}