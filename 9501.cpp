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

	while (tc-- > 0) {
		int n, d;
		cin >> n >> d;

		int result = 0;
		for (int i = 0; i < n; i++) {
			int v, f, c;
			cin >> v >> f >> c;

			if (v * f / c >= d) {
				result++;
			}
		}
		cout << result << "\n";
	}

	return 0;
}