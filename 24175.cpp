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


	while (true) {
		int n;
		cin >> n;
		if (!n) break;

		map<int, pair<int, int>> mp;
		for (int i = 0; i < n; ++i) {
			int y;
			string a, b;
			cin >> y >> a >> b;

			if (b == "Gold") {
				mp[y].first += 1;
			}
			mp[y].second += 1;
		}

		int gold_max = 0;
		int gold = 0;
		int medal_max = 0;
		int medal = 0;
		for (const auto& it : mp) {
			if (gold_max < it.second.first) {
				gold = it.first;
				gold_max = it.second.first;
			}
			if (medal_max < it.second.second) {
				medal = it.first;
				medal_max = it.second.second;
			}
		}
		cout << gold << " " << medal << "\n";
	}

	return 0;
}