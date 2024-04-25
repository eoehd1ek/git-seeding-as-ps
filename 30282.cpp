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


	const int n = 10;
	vector<vector<int>> arr(6, vector<int>(24 * 60));
	bool is_able = true;
	pair<int, int> crash_class;
	int total_time = 0;
	for (int class_index = 1; class_index <= n; ++class_index) {
		int days, sh, sm, eh, em;
		cin >> days >> sh >> sm >> eh >> em;

		for (int i = sh * 60 + sm; i < eh * 60 + em; ++i) {
			if (arr[days][i]) {
				is_able = false;
				crash_class = { arr[days][i], class_index };
				break;
			}
			arr[days][i] = class_index;
			total_time += 1;
		}
		if (!is_able) break;
	}

	if (is_able) {
		cout << "TAIP\n";
		cout << total_time / 60 << " " << total_time % 60 << "\n";
	}
	else {
		cout << "NE\n";
		cout << crash_class.first << " " << crash_class.second << "\n";
	}

	return 0;
}