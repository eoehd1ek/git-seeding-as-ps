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

	vector<int> ans(m);
	for (int i = 0; i < m; ++i) {
		cin >> ans[i];
	}

	int result = 1;
	int result_ac_count = 0;
	for (int i = 0; i < n; ++i) {
		int current_ac_count = 0;
		for (int j = 0; j < m; ++j) {
			int x;
			cin >> x;
			if (ans[j] == x) {
				current_ac_count += 1;
			}
		}

		if (current_ac_count > result_ac_count) {
			result = i + 1;
			result_ac_count = current_ac_count;
		}
	}
	cout << result << "\n";

	return 0;
}