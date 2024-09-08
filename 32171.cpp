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
	ll min_x = INF;
	ll max_x = -INF;
	ll min_y = INF;
	ll max_y = -INF;
	for (int i = 0; i < n; ++i) {
		ll ax, ay, bx, by;
		cin >> ax >> ay >> bx >> by;
		min_x = min(min_x, min(ax, bx));
		max_x = max(max_x, max(ax, bx));
		min_y = min(min_y, min(ay, by));
		max_y = max(max_y, max(ay, by));
		ll result = (max_x - min_x) * 2 + (max_y - min_y) * 2;
		cout << result << "\n";
	}

	return 0;
}