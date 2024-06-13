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


	int x, y;
	cin >> x >> y;

	int x_set = x / 2;
	int y_set = y / 32;
	int result = min(x_set, y_set);
	x -= 2 * result;
	y -= 32 * result;

	// 사용 가능한 3달러짜리 짝수 양
	int even_y = min(32, y / 2 * 2);
	int left_cost = 100 - (even_y * 3);
	if (x * 2 >= left_cost) {
		result += 1;
		x -= left_cost / 2;
	}
	result += x / 50;

	cout << result << "\n";

	return 0;
}