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


	int a, b, c, d;
	cin >> a >> b >> c >> d;

	int n;
	cin >> n;
	int result = INF;
	for (int i = 0; i < n; ++i) {
		int q, w, e, r, t;
		cin >> q >> w >> e >> r >> t;
		int width_cnt = max((a + q - 1) / q, (c + e - 1) / e);
		int height_cnt = max((b + w - 1) / w, (d + r - 1) / r);
		int cost = width_cnt * height_cnt * t;
		result = min(result, cost);

		// 회전해서 
		width_cnt = max((b + q - 1) / q, (d + e - 1) / e);
		height_cnt = max((a + w - 1) / w, (c + r - 1) / r);
		cost = width_cnt * height_cnt * t;
		result = min(result, cost);
	}
	cout << result << "\n";

	return 0;
}