#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int calc_digit_sum(int n) {
	int result = 0;
	while (n > 0) {
		result += n % 10;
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


	while (true) {
		int n;
		cin >> n;
		if (n == 0)break;

		const int n_digit_sum = calc_digit_sum(n);
		const int n_mod_nine = n % 9;

		int result = -1;
		for (int i = 11; ; ++i) {
			const int mul = n * i;
			if (n_mod_nine == (mul % 9) && n_digit_sum == calc_digit_sum(mul)) {
				result = i;
				break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}