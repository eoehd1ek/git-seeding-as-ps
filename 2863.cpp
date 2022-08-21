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


	double a, b, c, d;
	cin >> a >> b >> c >> d;

	int result = 0;
	double max = (a / c) + (b / d);
	for (int i = 1; i <= 4; i++) {
		swap(b, a);
		swap(a, c);
		swap(c, d);

		double new_value = (a / c) + (b / d);
		if (new_value > max) {
			max = new_value;
			result = i;
		}
	}
	cout << result << "\n";

	return 0;
}