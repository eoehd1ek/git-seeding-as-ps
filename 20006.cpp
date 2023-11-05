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


	int p, m;
	cin >> p >> m;
	vector<vector<pair<string, int>>> rooms;
	while (p-- > 0) {
		pair<string, int> p;
		cin >> p.second >> p.first;

		bool is_find = false;
		for (int i = 0; i < rooms.size(); ++i) {
			if (rooms[i].size() < m && rooms[i][0].second - 10 <= p.second && p.second <= rooms[i][0].second + 10) {
				rooms[i].push_back(p);
				is_find = true;
				break;
			}
		}
		if (!is_find) {
			vector<pair<string, int>> v = { p };
			rooms.push_back(v);
		}
	}

	for (auto& vec : rooms) {
		if (vec.size() == m) {
			cout << "Started!" << "\n";
		}
		else {
			cout << "Waiting!" << "\n";
		}
		sort(vec.begin(), vec.end());
		for (const pair<string, int>& p : vec) {
			cout << p.second << " " << p.first << "\n";
		}
	}

	return 0;
}