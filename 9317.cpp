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


	while (true) {
		double inch, w, h;
		cin >> inch >> w >> h;
		if (inch == 0 && w == 0 && h == 0) break;

		double W = 16 * inch / sqrt(337);
		double H = W * 9 / 16;
		double result_hori = w / W;
		double result_ver = h / H;
		cout.precision(2);
		cout << fixed;
		cout << "Horizontal DPI: " << result_hori << "\n";
		cout << "Vertical DPI: " << result_ver << "\n";
	}

	return 0;
}