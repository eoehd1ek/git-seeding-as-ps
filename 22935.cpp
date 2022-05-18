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


	int tc;
	cin >> tc;

	for (int i = 0; i < tc; i++) {
		int n;
		cin >> n;

		int moded = (n - 1) % 28;
		moded += 1;

		if (moded > 15) {
			moded = 30 - moded;
		}

		for (int i = 3; i >= 0; i--) {
			if (moded & 1 << i) {
				cout << "딸기";
			}
			else {
				cout << "V";
			}
		}
		cout << "\n";
	}

	return 0;
}