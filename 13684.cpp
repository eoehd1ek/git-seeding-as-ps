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

		int a, b;
		cin >> a >> b;
		for (int i = 0; i < n; ++i) {
			int c, d;
			cin >> c >> d;

			string result = "divisa";
			if (a < c && b < d) {
				result = "NE";
			}
			else if (a < c && b> d) {
				result = "SE";
			}
			else if (a > c && b < d) {
				result = "NO";
			}
			else if (a > c && b > d) {
				result = "SO";
			}
			cout << result << "\n";
		}
	}

	return 0;
}