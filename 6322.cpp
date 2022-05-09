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


	int tc = 1;
	while (true) {
		int a, b, c;
		cin >> a >> b >> c;
		if (a == 0 && b == 0 && c == 0) break;

		cout << "Triangle #" << tc++ << "\n";
		if (a == -1) {
			if (b >= c) {
				cout << "Impossible.";
			}
			else {
				cout << fixed;
				cout.precision(3);
				cout << "a = " << sqrt(c * c - b * b);
			}
		}
		else if (b == -1) {
			if (a >= c) {
				cout << "Impossible.";
			}
			else {
				cout << fixed;
				cout.precision(3);
				cout << "b = " << sqrt(c * c - a * a);
			}
		}
		else if (c == -1) {
			cout << fixed;
			cout.precision(3);
			cout << "c = " << sqrt(a * a + b * b);
		}
		cout << "\n\n";
	}

	return 0;
}