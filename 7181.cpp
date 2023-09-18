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


	string s;
	cin >> s;
	int n;
	cin >> n;
	vector<int> x(10);
	for (char c : s) {
		x[c - '0'] += 1;
	}
	for (int i = 0; i < n; ++i) {
		int first = 0;
		int second = 0;

		string k;
		cin >> k;
		for (int j = 0; j < 4; ++j) {
			if (s[j] == k[j]) {
				second += 1;
			}
		}

		vector<int> y(10);
		for (char c : k) {
			y[c - '0'] += 1;
		}

		for (int i = 0; i < 10; ++i) {
			first += min(x[i], y[i]);
		}
		cout << first << " " << second << "\n";
	}

	return 0;
}