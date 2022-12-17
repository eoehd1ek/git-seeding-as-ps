#define	_CRT_SECURE_NO_WARNINGS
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


	string s;
	cin >> s;

	int n;
	cin >> n;
	vector<string> word(n);
	vector<bool> able(n + 1);
	for (int i = 0; i < n; i++) {
		cin >> word[i];
	}

	for (const string& w : word) {
		if (s.size() < w.size()) continue;
		string sub = s.substr(0, w.size());
		if (sub == w) {
			able[w.size()] = true;
		}
	}

	for (int i = 1; i < s.size(); i++) {
		if (!able[i]) continue;

		for (const string& w : word) {
			if (s.size() < i + w.size()) continue;
			string sub = s.substr(i, w.size());
			if (sub == w) {
				able[i + w.size()] = true;
			}
		}
	}

	int result = able[s.size()];
	cout << result << "\n";

	return 0;
}