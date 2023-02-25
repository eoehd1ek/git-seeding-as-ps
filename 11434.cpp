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
		int n, w, e;
		cin >> n >> w >> e;

		int result = 0;
		for (int i = 0; i < n; ++i) {
			int ww, we, ew, ee;
			cin >> ww >> we >> ew >> ee;

			int w_pick = w * ww + e * ew;
			int e_pick = w * we + e * ee;

			int maxi = max(w_pick, e_pick);
			result += maxi;
		}

		cout << "Data Set " << current_tc << ": " << "\n";
		cout << result << "\n\n";
	}

	return 0;
}