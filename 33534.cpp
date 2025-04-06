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


	double n;
	cin >> n;
	double result = sqrt((n / M_PI)) * 2 * M_PI;
	result = ceil(result * 10) / 10;
	cout << fixed;
	cout.precision(1);
	cout << result << "\n";

	return 0;
}