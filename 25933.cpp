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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int a, b, c;
		cin >> a >> b >> c;
		int ame_count = a + b + c;

		int q, w, e;
		cin >> q >> w >> e;
		int ru_count = q + w + e;

		bool is_count_win = ame_count > ru_count;
		bool is_color_win = false;
		if (a == q) {
			if (b == w) {
				is_color_win = c > e;
			}
			else {
				is_color_win = b > w;
			}
		}
		else {
			is_color_win = a > q;
		}

		cout << a << " " << b << " " << c << " " << q << " " << w << " " << e << "\n";
		if (is_count_win && is_color_win) {
			cout << "both";
		}
		else if (is_count_win) {
			cout << "count";
		}
		else if (is_color_win) {
			cout << "color";
		}
		else {
			cout << "none";
		}
		cout << "\n\n";
	}

	return 0;
}