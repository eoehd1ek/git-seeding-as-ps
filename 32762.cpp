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


	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; ++i) {
		int a, b;
		cin >> a >> b;
	}
	ll sum = 0;
	for (int i = 0; i < m; ++i) {
		int time, cost;
		cin >> time >> cost;
		sum += cost;
	}

	double result = (double)sum / n;
	cout << fixed;
	cout.precision(5);
	cout << result << "\n";

	return 0;
}