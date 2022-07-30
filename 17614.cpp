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


	int n;
	cin >> n;

	int result = 0;
	for (int i = 3; i <= n; i++) {
		int t = i;
		while (t > 0) {
			int first = t % 10;
			if (first == 3 || first == 6 || first == 9) {
				result++;
			}
			t /= 10;
		}
	}

	cout << result << "\n";

	return 0;
}