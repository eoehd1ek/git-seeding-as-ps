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
		int n;
		cin >> n;
		if (n == -1) break;

		int result = -1;
		for (int i = 15; i >= 2; --i) {
			int x = n;
			bool is_able = true;
			for (int j = 0; j < i; ++j) {
				if ((x - 1) % i != 0) {
					is_able = false;
					break;
				}
				x = x - (x / i) - 1;
			}
			if (x % i != 0) is_able = false;

			if (is_able) {
				result = i;
				break;
			}
		}

		cout << n << " coconuts, ";
		if (result == -1) {
			cout << "no solution" << "\n";
		}
		else {
			cout << result << " people and 1 monkey" << "\n";
		}
	}

	return 0;
}