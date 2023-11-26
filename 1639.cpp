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

	string s;
	cin >> s;

	const int n = s.size();
	int result = 0;
	for (int i = n / 2 * 2; i > 0; i -= 2) {
		for (int j = 0; j + i <= n; ++j) {
			string sub = s.substr(j, i);

			int first = 0;
			for (int k = 0; k < i / 2; ++k) {
				first += sub[k] - '0';
			}

			int second = 0;
			for (int k = i / 2; k < i; ++k) {
				second += sub[k] - '0';
			}
			if (first == second) {
				result = i;
				break;
			}
		}
		if (result != 0) break;
	}
	cout << result << "\n";

	return 0;
}