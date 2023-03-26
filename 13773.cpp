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

		cout << n << " ";
		if (n < 1896) {
			cout << "No summer games";
		}
		else {
			if (n % 4 == 0 && ((n >= 1914 && n <= 1918) || (n >= 1939 && n <= 1945))) {
				cout << "Games cancelled";
			}
			else if (n % 4 == 0 && n > 2020) {
				cout << "No city yet chosen";
			}
			else if (n % 4 == 0) {
				cout << "Summer Olympics";
			}
			else {
				cout << "No summer games";
			}
		}
		cout << "\n";
	}

	return 0;
}