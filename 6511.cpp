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
		ll a, b, c;
		cin >> a >> b >> c;
		if (!a && !b && !c) break;

		a -= 7;
		b -= 7;
		ll result = 0;
		if (c == 1) {
			result =
				((a + 1) / 2) * ((b + 1) / 2) +
				(a / 2) * (b / 2);
		}
		else {
			result =
				((a + 1) / 2) * (b / 2) +
				(a / 2) * ((b + 1) / 2);
		}
		cout << result << "\n";
	}

	return 0;
}