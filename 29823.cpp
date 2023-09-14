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
	string s;
	cin >> s;

	map<char, pair<int, int>> mp;
	mp['N'] = { -1, 0 };
	mp['S'] = { 1, 0 };
	mp['E'] = { 0, 1 };
	mp['W'] = { 0, -1 };
	pair<int, int> dis = { 0,0 };
	for (char c : s) {
		dis.first += mp[c].first;
		dis.second += mp[c].second;
	}
	int result = abs(dis.first) + abs(dis.second);
	cout << result << "\n";

	return 0;
}