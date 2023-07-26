#define _CRT_SECURE_NO_WARNINGS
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
		int a, b, c, d, e;
		cin >> a >> b >> c >> d >> e;
		if (a == 0 && b == 0 && c == 0 && d == 0 && e == 0) break;

		int result = 0;
		for (int i = 0; i <= 500; ++i) {
			int first_a = i * 100;
			int first_b = 0;
			if (first_a > a) break;

			for (int j = 0; j <= 400; ++j) {
				int second_a = first_a + j * 125;
				int second_b = first_b + j * 50;
				if (second_a > a || second_b > b) break;

				for (int k = 0; k <= 500; ++k) {
					int third_a = second_a + k * 50;
					int third_b = second_b + k * 100;
					if (third_a > a || third_b > b) break;

					if (third_a <= a && third_b <= b) {
						result = max(result, i * c + j * d + k * e);
					}
				}
			}
		}
		cout << result << "\n";
	}

	return 0;
}