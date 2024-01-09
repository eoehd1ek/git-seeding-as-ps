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


	map<string, int> mp;
	while (true) {
		string s;
		cin >> s;
		if (s == "000-00-0000") break;
		mp[s] += 1;
	}

	for (auto it : mp) {
		if (it.second >= 2) {
			cout << it.first << "\n";
		}
	}

	return 0;
}