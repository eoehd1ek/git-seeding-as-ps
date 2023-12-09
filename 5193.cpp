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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		cout << "Data Set " << current_tc << ":\n";

		int c, d, t;
		cin >> c >> d >> t;

		vector<vector<int>> arr(d + 1, vector<int>(c + 1));
		for (int i = 0; i < t; ++i) {
			int a, b, c, d;
			cin >> a >> b >> c;
			arr[a][b] += c;
		}

		set<int> result;
		for (int i = 1; i <= d; ++i) {
			int total = 0;
			for (int j = 1; j <= c; ++j) {
				if (arr[i][j] > 2100) result.insert(i);
				total += arr[i][j];
			}
			if (total > 40000) result.insert(i);
		}

		if (result.empty()) {
			cout << "No violations" << "\n";
		}
		else {
			cout << "Violators:" << "\n";
			for (int i : result) {
				cout << i << "\n";
			}
		}
	}

	return 0;
}