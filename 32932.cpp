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


	int n, k;
	cin >> n >> k;
	set<pair<int, int>> st;
	for (int i = 0; i < n; ++i) {
		int a, b;
		cin >> a >> b;
		st.insert({ a, b });
	}

	int i = 0;
	int j = 0;
	string s;
	cin >> s;
	map<char, pair<int, int>> mp;
	mp['U'] = { 0, 1 };
	mp['D'] = { 0, -1 };
	mp['L'] = { -1, 0 };
	mp['R'] = { 1, 0 };
	for (char c : s) {
		pair<int, int> pos = mp[c];
		int next_i = i + pos.first;
		int next_j = j + pos.second;
		if (st.find({ next_i, next_j }) != st.end())  continue;
		i = next_i;
		j = next_j;
	}
	cout << i << " " << j << "\n";

	return 0;
}