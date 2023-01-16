#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		if (a == 0 && b == 0 && c == 0 && d == 0) {
			break;
		}


		int min_range = (a * 100) - 50;
		int max_range = (a * 100) + 40;

		b = b * 100 - 50;
		c = c * 100 - 50;
		d = d * 100 - 50;

		const int n = 100;
		bool is_posible = false;
		for (int i = 0; i < n; i++) {
			int first = b + i;
			if (first < 0) continue;
			for (int j = 0; j < n; j++) {
				int second = c + j;
				if (second < 0) continue;
				for (int k = 0; k < n; k++) {
					int thrid = d + k;
					if (thrid < 0) continue;
					int sum = first * 9 + second * 4 + thrid * 4;
					if (min_range <= sum && sum <= max_range) is_posible = true;
				}
			}
		}
		if (is_posible) {
			cout << "yes";
		}
		else {
			cout << "no";
		}
		cout << "\n";
	}

	return 0;
}