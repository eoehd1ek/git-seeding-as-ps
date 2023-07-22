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
	map<string, char> mp;
	for (int i = 0; i < n; ++i) {
		char c;
		string s;
		cin >> c >> s;
		mp[s] = c;
	}

	string s;
	cin >> s;

	string result;
	for (int i = 0; i < s.size(); i += 4) {
		string sub = s.substr(i, 4);
		char c = mp[sub];
		if (c == 0) {
			result += "?";
		}
		else {
			result += c;
		}
	}
	cout << result << "\n";

	return 0;
}