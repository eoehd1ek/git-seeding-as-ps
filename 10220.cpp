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
		int n;
		cin >> n;

		int result = 0;
		if (n <= 3) {
			result = 0;
		}
		else if (n == 4) {
			result = 2;
		}
		else if (n == 5) {
			result = 1;
		}
		else if (n == 6) {
			result = 0;
		}
		else {
			result = 1;
		}

		cout << result << "\n";
	}

	return 0;
}