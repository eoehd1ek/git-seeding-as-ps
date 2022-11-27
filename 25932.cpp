#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = INT_MAX;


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
		const int n = 10;

		bool is_zack = false;
		bool is_mack = false;
		for (int i = 0; i < n; i++) {
			int num;
			cin >> num;
			cout << num << " ";
			if (num == 17) {
				is_zack = true;
			}
			if (num == 18) {
				is_mack = true;
			}
		}

		cout << "\n";
		if (is_zack && is_mack) {
			cout << "both" << "\n";
		}
		else if (is_zack) {
			cout << "zack" << "\n";
		}
		else if (is_mack) {
			cout << "mack" << "\n";
		}
		else {
			cout << "none" << "\n";
		}
		cout << "\n";
	}

	return 0;
}