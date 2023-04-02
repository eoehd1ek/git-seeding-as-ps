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
		int cheryl = 0;
		int tania = 0;
		bool is_end = false;
		while (true) {
			char c;
			cin >> c;
			if (c == '*') break;
			if (c == '#') {
				is_end = true;
				break;
			}

			if (c % 2 == 0) {
				tania += 1;
			}
			else {
				cheryl += 1;
			}
		}
		if (is_end) break;

		if (cheryl > tania) {
			cout << "Cheryl";
		}
		else if (cheryl < tania) {
			cout << "Tania";
		}
		else {
			cout << "Draw";
		}
		cout << "\n";
	}

	return 0;
}