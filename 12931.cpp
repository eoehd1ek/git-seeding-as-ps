#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_add(int n) {
	int result = 0;
	while (n > 0) {
		if (n % 2 == 0) {
			n /= 2;
		}
		else {
			n--;
			result++;
		}
	}
	return result;
}

int get_mul(int n) {
	int result = 0;
	while (n > 0) {
		if (n % 2 == 0) {
			n /= 2;
			result++;
		}
		else {
			n--;
		}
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


	int n;
	cin >> n;

	int max_mul = 0;
	int result = 0;
	for (int i = 0; i < n; i++) {
		int b;
		cin >> b;

		max_mul = max(max_mul, get_mul(b));
		result += get_add(b);
	}

	result += max_mul;
	cout << result << "\n";

	return 0;
}