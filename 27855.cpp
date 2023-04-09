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


	int h1, b1;
	cin >> h1 >> b1;
	int p1 = h1 * 3 + b1;

	int h2, b2;
	cin >> h2 >> b2;
	int p2 = h2 * 3 + b2;

	if (p1 == p2) {
		cout << "NO SCORE" << "\n";
	}
	else if (p1 > p2) {
		cout << 1 << " " << p1 - p2 << "\n";
	}
	else if (p1 < p2) {
		cout << 2 << " " << p2 - p1 << "\n";
	}

	return 0;
}