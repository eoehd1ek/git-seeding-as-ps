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

	double maxi = 0;
	int index = 0;
	for (int i = 0; i < n; ++i) {
		double weight = arr[i].second * 10;
		double price = arr[i].first * 10;
		if (price >= 5000) {
			price -= 500;
		}
		double current = weight / price;
		if (maxi < current) {
			maxi = current;
			index = i;
		}
	}

	string result;
	if (index == 0) {
		result = "S";
	}
	else if (index == 1) {
		result = "N";
	}
	else if (index == 2) {
		result = "U";
	}
	cout << result << "\n";

	return 0;
}