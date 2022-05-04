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
		int n, m;
		cin >> n >> m;

		int result = 0;
		for (int a = 1; a < n; a++) {
			for (int b = a + 1; b < n; b++) {
				if ((a * a + b * b + m) % (a * b) == 0) {
					result++;
				}
			}
		}

		cout << result << "\n";
	}

	return 0;
}