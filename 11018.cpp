#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct Node {
	double m, t, f;
};

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n;
		double weight;
		cin >> n >> weight;

		vector<Node> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i].m >> arr[i].t >> arr[i].f;
			weight += arr[i].m;
		}

		const double g = -9.81;
		double result = 0;
		double v = 0;
		for (int i = 0; i < n; ++i) {
			double a = arr[i].f / weight + g;

			result += v * arr[i].t + (1. / 2.) * a * pow(arr[i].t, 2);
			weight -= arr[i].m;
			v += a * arr[i].t;
		}
		cout << "Data Set " << current_tc << ":\n";
		cout.precision(2);
		cout << fixed;
		cout << round(result * 100) / 100 << "\n\n";
	}

	return 0;
}