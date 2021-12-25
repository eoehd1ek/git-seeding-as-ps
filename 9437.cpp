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


	int n, p;
	while (cin >> n) {
		if (n == 0) break;
		cin >> p;

		for (int i = 1; i <= n / 4; i++) {
			if (p == i * 2 - 1 || p == i * 2 || p == n - (((i - 1) * 2) + 1) || p == n - ((i - 1) * 2)) {
				vector<int> arr{ i * 2 - 1 , i * 2 , n - (((i - 1) * 2) + 1) , n - ((i - 1) * 2) };
				for (int k : arr) {
					if (k == p) continue;
					cout << k << " ";
				}
				cout << "\n";
				break;
			}
		}
	}

	return 0;
}