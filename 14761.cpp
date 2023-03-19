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


	int x, y, n;
	cin >> x >> y >> n;
	for (int i = 1; i <= n; ++i) {
		if (i % x == 0 && i % y == 0) {
			cout << "FizzBuzz";
		}
		else if (i % x == 0) {
			cout << "Fizz";
		}
		else if (i % y == 0) {
			cout << "Buzz";
		}
		else {
			cout << i;
		}
		cout << "\n";
	}

	return 0;
}