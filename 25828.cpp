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


	int g, p, t;
	cin >> g >> p >> t;

	int case1 = g * p;
	int case2 = g + (t * p);
	if (case1 < case2) {
		cout << 1;
	}
	else if (case1 > case2) {
		cout << 2;
	}
	else {
		cout << 0;
	}
	cout << "\n";

	return 0;
}