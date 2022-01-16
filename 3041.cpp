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


	const int n = 4;
	vector<pair<int, int>> dict(100);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			dict['A' + i * n + j] = { i, j };
		}
	}

	int result = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			char c;
			cin >> c;

			if (c == '.') continue;

			const pair<int, int> p = dict[c];
			result += abs(i - p.first) + abs(j - p.second);
		}
	}

	cout << result;

	return 0;
}