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


	double d, h;
	cin >> d >> h;
	double r = (d + 10) / 2;
	double height = 2 * M_PI * r * h;
	double ground = r * r * M_PI;
	double result = height + ground;
	cout.precision(7);
	cout << fixed;
	cout << result << "\n";

	return 0;
}