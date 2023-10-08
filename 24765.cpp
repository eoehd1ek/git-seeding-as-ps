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
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		if (!a && !b && !c && !d) break;
		if (a < b) { swap(a, b); }
		if (c < d) { swap(c, d); }

		int winner = 3;
		if (a == c && b == d) {
			winner = 3;
		}
		else {
			if (a == 2 && b == 1) {
				winner = 1;
			}
			else if (c == 2 && d == 1) {
				winner = 2;
			}
			else if (a == b && c != d) {
				winner = 1;
			}
			else if (a != b && c == d) {
				winner = 2;
			}
			else if (a == b && c == d) {
				if (a > c) {
					winner = 1;
				}
				else if (a < c) {
					winner = 2;
				}
			}
			else {
				int first = a * 10 + b;
				int second = c * 10 + d;
				if (first > second) {
					winner = 1;
				}
				else if (first < second) {
					winner = 2;
				}
			}
		}

		if (winner == 3) {
			cout << "Tie." << "\n";
		}
		else {
			cout << "Player " << winner << " wins." << "\n";
		}
	}

	return 0;
}