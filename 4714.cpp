#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double convert(double n) {
	return n * 0.167;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		double n;
		cin >> n;

		if (n < 0) break;

		cout << fixed;
		cout.precision(2);
		cout << "Objects weighing " << n << " on Earth will weigh " << convert(n) << " on the moon." << "\n";
	}

	return 0;
}