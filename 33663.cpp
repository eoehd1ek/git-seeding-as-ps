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


	double hl, hh;
	cin >> hl >> hh;
	double sl, sh;
	cin >> sl >> sh;
	double vl, vh;
	cin >> vl >> vh;
	double r, g, b;
	cin >> r >> g >> b;

	double V = max({ r,g,b });

	double m = min({ r,g,b });

	double s = 255 * (V - m) / (double)V;

	double h = 60 * (g - b) / (double)(V - m);
	if (V == g) {
		h = 120 + 60 * (b - r) / (double)(V - m);
	}
	if (V == b) {
		h = 240 + 60 * (r - g) / (double)(V - m);
	}
	if (h < 0) {
		h += 360;
	}

	string result = "Lumi will like it.";
	if (hl > h || hh < h || sl > s || sh < s || vl > V || vh < V) {
		result = "Lumi will not like it.";
	}
	cout << result << "\n";

	return 0;
}