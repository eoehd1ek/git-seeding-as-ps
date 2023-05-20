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


	const double phi = (1 + sqrt(5)) / 2.;
	const double low = phi - (phi * 0.01);
	const double high = phi + (phi * 0.01);

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		double a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);

		double ratio = a / b;
		if (low <= ratio && ratio <= high) {
			cout << "golden";
		}
		else {
			cout << "not";
		}
		cout << "\n";
	}

	return 0;
}