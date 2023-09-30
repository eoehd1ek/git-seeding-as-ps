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


	int n, m, k;
	cin >> n >> m >> k;
	string s;
	cin >> s;

	string next = string(s.size(), '.');
	for (int i = 0; i < n; ++i) {
		if (s[i] == '.') continue;
		for (int j = max(0, i - k); j < min(n, i + k + 1); ++j) {
			next[j] = 'R';
		}
	}

	int need = 0;
	for (char c : next) {
		need += c == 'R';
	}
	string result = "Yes";
	if (need > m) {
		result = "No";
	}
	cout << result << "\n";

	return 0;
}