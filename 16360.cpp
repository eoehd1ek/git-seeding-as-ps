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


	map<string, string> mp;
	mp["a"] = "s";
	mp["i"] = "os";
	mp["l"] = "es";
	mp["o"] = "s";
	mp["r"] = "es";
	mp["t"] = "as";
	mp["u"] = "s";
	mp["v"] = "es";
	mp["w"] = "as";

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		string end = s.substr(s.size() - 1);
		if (mp.find(end) != mp.end()) {
			cout << s << mp[end];
		}
		else {
			if (end == "y") {
				cout << s.substr(0, s.size() - 1) << "ios";
			}
			else if (end == "n") {
				cout << s.substr(0, s.size() - 1) << "anes";
			}
			else if (s.substr(s.size() - 2) == "ne") {
				cout << s.substr(0, s.size() - 2) << "anes";
			}
			else {
				cout << s << "us";
			}
		}
		cout << "\n";
	}

	return 0;
}