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


	while (true) {
		double base;
		cin >> base;
		if (base == 0) break;

		// 최초에는 1명
		double sum = 1;
		double result = sum;
		for (int i = 0; i < 4; i++) {
			sum *= base;
			result += sum;
		}

		cout.precision(2);
		cout << fixed;
		cout << result << "\n";
	}

	return 0;
}