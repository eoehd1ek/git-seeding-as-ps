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


	double h, w, w1, w2;
	cin >> h >> w >> w1 >> w2;
	double hypotenuse = sqrt(h * h + (w2 - w1) * (w2 - w1));
	double result = w * hypotenuse;
	result += w1 * w;
	result += h * (w1 + w2);

	cout.precision(5);
	cout << fixed;
	cout << result << "\n";

	return 0;
}