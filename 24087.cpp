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


	int s, a, b;
	cin >> s >> a >> b;

	int add = ((s - a) + b - 1) / b;
	int cost = 250;
	if (add > 0) {
		cost += (100 * add);
	}

	cout << cost << "\n";

	return 0;
}