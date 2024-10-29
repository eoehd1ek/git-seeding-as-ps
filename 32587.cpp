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

	int me = 0;
	int you = 0;
	for (int i = 0; i < n; ++i) {
		char x = a[i];
		char y = b[i];
		if (x == y) continue;
		if (x == 'R') {
			if (y == 'S') me += 1;
			else you += 1;
		}
		else if (x == 'S') {
			if (y == 'P') me += 1;
			else you += 1;
		}
		else if (x == 'P') {
			if (y == 'R') me += 1;
			else you += 1;
		}
	}

	if (me > you) {
		cout << "victory";
	}
	else {
		cout << "defeat";
	}
	cout << "\n";

	return 0;
}