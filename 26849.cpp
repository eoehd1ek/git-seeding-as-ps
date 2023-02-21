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


	int n;
	cin >> n;
	double min_val = INT_MAX;
	double max_val = 0;
	double sum = 0;
	for (int i = 0; i < n; i++) {
		double a, b;
		cin >> a >> b;
		double ret = a / b;
		sum += ret;
		min_val = min(min_val, ret);
		max_val = max(max_val, ret);
	}

	cout.precision(7);
	cout << fixed;
	cout << min_val << " " << max_val << " " << sum << "\n";

	return 0;
}