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
	int time = 0;
	for (int i = 0; i < n; ++i) {
		int h, m;
		cin >> h >> m;
		time += h * 60 + m;
	}
	double result = INF;
	for (int i = 0; i * 240 <= time + 239; ++i) {
		int left = max(0, time - (i * 240));
		int j = (left + 179) / 180;

		double cost = i * 10.90 + j * 9.15;
		result = min(result, cost);
	}
	cout.precision(2);
	cout << fixed;
	cout << result << "\n";

	return 0;
}