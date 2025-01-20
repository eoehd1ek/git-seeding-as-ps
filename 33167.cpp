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
	string a, b;
	cin >> a >> b;

	int first = 0;
	int second = 0;
	for (int i = 0; i < n; ++i) {
		char x = a[i];
		char y = b[i];
		if (x == y) continue;
		if (x == 'R') {
			if (y == 'S')first += 1;
			else second += 1;
		}
		else if (x == 'S') {
			if (y == 'P')first += 1;
			else second += 1;
		}
		else {
			if (y == 'R')first += 1;
			else second += 1;
		}
	}
	cout << first << " " << second << "\n";

	return 0;
}