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


	double a, b;
	cin >> a >> b;
	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		double value;
		char type;
		cin >> value >> type;

		double result;
		if (type == 'A') {
			result = value / a * b;
		}
		else {
			result = value / b * a;
		}
		cout.precision(5);
		cout << fixed;
		cout << result << "\n";
	}

	return 0;
}