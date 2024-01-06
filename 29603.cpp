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


	const int n = 3;
	vector<pair<double, double>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	pair<double, double> g = { (arr[0].first + arr[1].first + arr[2].first) / 3 , (arr[0].second + arr[1].second + arr[2].second) / 3 };
	// cout << g.first << " " << g.second << "\n";

	for (int i = 0; i < n; ++i) {
		double first = (arr[i].first - g.first);
		double second = (arr[i].second - g.second);
		cout << round(g.first - first * 2) << " " << round(g.second - second * 2) << "\n";
	}

	return 0;
}