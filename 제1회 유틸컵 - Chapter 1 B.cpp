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


	int y, m, d;
	char deli;
	cin >> y >> deli >> m >> deli >> d;
	int date = y * 400 + m * 32 + d;

	int n;
	cin >> n;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		int y, m, d;
		char deli;
		cin >> y >> deli >> m >> deli >> d;

		int end = y * 400 + m * 32 + d;
		if (end >= date) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}