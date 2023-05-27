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


	int n;
	cin >> n;
	string s;
	cin >> s;

	int r = 0;
	int u = 0;
	int x = 0;
	for (char c : s) {
		if (c == 'U') {
			u += 1;
		}
		else if (c == 'R') {
			r += 1;
		}
		else if (c == 'X') {
			x += 1;
		}
	}

	int m;
	cin >> m;
	int result = 0;
	for (int i = 0; i < m; ++i) {
		int a, b;
		cin >> a >> b;
		a -= 1;
		b -= 1;
		int low = min(a, b);
		int able_discount = min(low, x);
		a -= able_discount;
		b -= able_discount;
		if (a <= r && b <= u) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}