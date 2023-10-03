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

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	while (true) {
		double d;
		int n;
		cin >> d >> n;
		if (!n)break;

		vector<pair<double, double>> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i].first >> arr[i].second;
		}
		vector<bool> fight(n);
		for (int i = 0; i < n; ++i) {
			for (int j = i + 1; j < n; ++j) {
				double distance = get_distance(arr[i], arr[j]);
				if (distance <= d) {
					fight[i] = true;
					fight[j] = true;
				}
			}
		}

		int sour = accumulate(fight.begin(), fight.end(), 0);
		int sweet = n - sour;
		cout << sour << " sour, " << sweet << " sweet" << "\n";
	}

	return 0;
}