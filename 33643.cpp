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
	set<string> need;
	vector<string> name = { "keys", "phone", "wallet" };
	for (const string& s : name) {
		need.insert(s);
	}
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;
		need.erase(s);
	}

	if (need.empty()) {
		cout << "ready\n";
		return 0;
	}
	else {
		for (const string& s : name) {
			if (need.find(s) != need.end())
				cout << s << "\n";
		}
	}

	return 0;
}