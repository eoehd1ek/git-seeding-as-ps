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


	int current_tc = 1;
	while (true) {

		int n;
		cin >> n;
		if (n < 0) break;

		vector<pair<double, double>> x(n);
		vector<pair<double, double>> y(n);
		for (int i = 0; i < n; ++i) {
			double a, b, c;
			cin >> a >> b >> c;
			x[i] = { a,c };
			y[i] = { b,c };
		}
		sort(x.begin(), x.end());
		sort(y.begin(), y.end());

		double result_x = 0;
		double l = 0;
		double r = 5000;
		for (int i = 0; i < 300; ++i) {
			double mid = l + (r - l) / 2;
			double sum = 0;
			for (int i = 0; i < n; ++i) {
				sum += (mid - x[i].first) * x[i].second;
			}
			result_x = mid;
			if (sum < 0) {
				l = mid;
			}
			else {
				r = mid;
			}
		}

		double result_y = 0;
		l = 0;
		r = 5000;
		for (int i = 0; i < 300; ++i) {
			double mid = l + (r - l) / 2;
			double sum = 0;
			for (int i = 0; i < n; ++i) {
				sum += (mid - y[i].first) * y[i].second;
			}
			result_y = mid;
			if (sum < 0) {
				l = mid;
			}
			else {
				r = mid;
			}
		}

		cout.precision(2);
		cout << fixed;
		cout << "Case " << current_tc << ": " << result_x << " " << result_y << "\n";
		current_tc += 1;
	}

	return 0;
}
