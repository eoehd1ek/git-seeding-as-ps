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
		mp[s] += 1;
	}

	string result;
	int high = 0;
	for (auto it : mp) {
		if (high < it.second) {
			result = it.first;
			high = it.second;
		}
		else if (high == it.second) {
			result = max(result, it.first);
		}
	}
	cout << result << " " << high << "\n";

	return 0;
}