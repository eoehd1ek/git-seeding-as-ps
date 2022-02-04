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


	double n, m, b;
	while (cin >> n >> b >> m) {
		double interest = b / 100;
		int result = 0;
		while (n < m) {
			n += n * interest;
			result++;
		}

		cout << result << "\n";
	}

	return 0;
}