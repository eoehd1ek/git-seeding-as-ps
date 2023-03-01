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


	map<int, double> table;
	table[0] = 2;
	table[1] = 1;
	table[2] = 1 / 2.;
	table[4] = 1 / 4.;
	table[8] = 1 / 8.;
	table[16] = 1 / 16.;

	int n;
	cin >> n;
	double result = 0;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		result += table[x];
	}
	cout.precision(7);
	cout << fixed;
	cout << result << "\n";

	return 0;
}