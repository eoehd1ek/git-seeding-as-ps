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


	int n;
	cin >> n;
	map<string, int> mp;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
	}

	int m;
	cin >> m;
	int first = 0;
	int second = 0;
	for (int i = 0; i < m; ++i) {
		int a, b;
		char deli;
		string name;
		cin >> a >> deli >> b >> name;

		int diff = a - first + b - second;
		mp[name] += diff;
		first = a;
		second = b;
	}

	int max_score = 0;
	string result;
	for (const auto& it : mp) {
		if (max_score < it.second) {
			max_score = it.second;
			result = it.first;
		}
	}
	cout << result << " " << max_score << "\n";

	return 0;
}