#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_length(int n) {
	int result = 0;
	while (n > 0) {
		n /= 10;
		result += 1;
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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		int result_size = 0;
		double value = 0;
		for (int i = 1; i <= n; ++i) {
			ll d, p;
			cin >> d >> p;
			double value_for_money = d * d / (double)p;

			if (value < value_for_money) {
				result_size = d;
				value = value_for_money;
			}
		}

		cout << "Menu " << current_tc << ": " << result_size << "\n";
		current_tc += 1;
	}

	return 0;
}