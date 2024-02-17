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
	ll min_x, min_y, min_z, max_x, max_y, max_z;
	cin >> min_x >> min_y >> min_z >> max_x >> max_y >> max_z;
	for (int i = 1; i < n; ++i) {
		ll x1, y1, z1, x2, y2, z2;
		cin >> x1 >> y1 >> z1 >> x2 >> y2 >> z2;
		min_x = max(x1, min_x);
		min_y = max(y1, min_y);
		min_z = max(z1, min_z);
		max_x = min(x2, max_x);
		max_y = min(y2, max_y);
		max_z = min(z2, max_z);
	}
	ll result = max(0ll, max_x - min_x) * max(0ll, max_y - min_y) * max(0ll, max_z - min_z);
	cout << result << "\n";

	return 0;
}