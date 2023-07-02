#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


double get_distance(const pair<double, double>& a, const pair<double, double>& b) {
	return sqrt((a.first - b.first) * (a.first - b.first) + (a.second - b.second) * (a.second - b.second));
}

double get_distance(const pair<double, double>& a, const pair<double, double>& b, const pair<double, double>& c, const pair<double, double>& d) {
	return get_distance(a, b) + get_distance(b, c) + get_distance(c, d);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int n = 3;

	pair<double, double>s;
	cin >> s.first >> s.second;
	vector<pair<double, double>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}

	double result = min({
		get_distance(s, arr[0],arr[1],arr[2]),
		get_distance(s, arr[0],arr[2],arr[1]),
		get_distance(s, arr[1],arr[0],arr[2]),
		get_distance(s, arr[1],arr[2],arr[0]),
		get_distance(s, arr[2],arr[0],arr[1]),
		get_distance(s, arr[2],arr[1],arr[0])
		});
	cout << (int)result << "\n";

	return 0;
}