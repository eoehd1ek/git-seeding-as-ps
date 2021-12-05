#define	_CRT_SECURE_NO_WARNINGS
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

	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;

		if ((n + m) % 2 || n < m || abs(n - m) > 2) {
			cout << "No Number\n";
		}
		else {
			if (n % 2) {
				cout << n + m - 1 << "\n";
			}
			else {
				cout << n + m << "\n";
			}
		}
	}

	return 0;
}