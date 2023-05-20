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
	vector<int> year(n);
	vector<pair<int, string>> solved(n);
	for (int i = 0; i < n; ++i) {
		cin >> solved[i].first >> year[i] >> solved[i].second;
		year[i] = year[i] % 100;
	}
	sort(year.begin(), year.end());
	sort(solved.rbegin(), solved.rend());
	string num;
	for (int i = 0; i < n; ++i) {
		num += to_string(year[i]);
	}
	string name;
	for (int i = 0; i < n; ++i) {
		name += solved[i].second.front();
	}
	cout << num << "\n" << name << "\n";

	return 0;
}