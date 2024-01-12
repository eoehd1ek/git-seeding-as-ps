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
		if (n == 0) break;
		int a_start = 0;
		int a_end = 1000;
		int b_start = 0;
		int b_end = 1000;
		int c_start = 0;
		int c_end = 1000;

		for (int _ = 0; _ < n; ++_) {
			int a, b, c, x;
			cin >> a >> b >> c >> x;
			a_start = max(a_start, a);
			a_end = min(a_end, a + x);
			b_start = max(b_start, b);
			b_end = min(b_end, b + x);
			c_start = max(c_start, c);
			c_end = min(c_end, c + x);
		}
		int result = max(0, a_end - a_start) * max(0, b_end - b_start) * max(0, c_end - c_start);
		cout << result << "\n";
	}

	return 0;
}