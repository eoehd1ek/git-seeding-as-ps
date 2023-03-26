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


	int n, c, s;
	cin >> n >> c >> s;
	int current = 1;
	int result = 0;
	if (s == 1) {
		result += 1;
	}
	for (int i = 0; i < c; ++i) {
		int cmd;
		cin >> cmd;
		if (cmd == 1) {
			current += 1;
			if (current == n + 1) {
				current = 1;
			}
		}
		else {
			current -= 1;
			if (current == 0) {
				current = n;
			}
		}
		if (current == s) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}