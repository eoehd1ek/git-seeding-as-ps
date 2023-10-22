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


	int a, b, c;
	cin >> a >> b >> c;

	int d, e, f;
	cin >> d >> e >> f;

	int x, y, z;
	cin >> x >> y >> z;

	int time = (x * b * c) + (y * c) + z;
	int result_x = time / (e * f);
	int result_y = (time % (e * f)) / f;
	int result_z = time % f;
	cout << result_x << " " << result_y << " " << result_z << "\n";

	return 0;
}