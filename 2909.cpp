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


	int c, k;
	cin >> c >> k;

	int copy_c = c;
	for (int i = 1; i < k; i++) {
		copy_c /= 10;
	}

	int result = c;
	int p = power(10, k);
	if (copy_c % 10 >= 5) {
		result += p;
	}
	result /= p;
	result *= p;
	cout << result << "\n";

	return 0;
}