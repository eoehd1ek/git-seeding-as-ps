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


	map<char, int> point;
	point['L'] = 120;
	point['S'] = 150;
	point['B'] = 150;
	point['N'] = 40;
	point['C'] = 160;
	point['D'] = 100;
	point['R'] = 100;
	point['O'] = 100;

	while (true) {
		string airplane_name;
		cin >> airplane_name;
		if (airplane_name == "#") break;

		map<string, int> mp;
		while (true) {
			string seat;
			cin >> seat;
			if (seat == "00A") break;

			char c;
			cin >> c;
			mp[seat] += point[c];
		}

		int result = 0;
		for (auto it : mp) {
			result += it.second >= 200;
		}
		cout << airplane_name << " " << result << "\n";
	}

	return 0;
}