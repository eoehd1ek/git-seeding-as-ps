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


	int x1, y1, x2, y2;
	cin >> x1 >> y1 >> x2 >> y2;

	int x3, y3, x4, y4;
	cin >> x3 >> y3 >> x4 >> y4;

	int start_x = min(x1, x3);
	int start_y = min(y1, y3);
	int end_x = max(x2, x4);
	int end_y = max(y2, y4);

	int max_len = max(end_x - start_x, end_y - start_y);

	int result = max_len * max_len;
	cout << result << "\n";

	return 0;
}