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


	int h, l, a, b;
	cin >> h >> l >> a >> b;
	string result = "NO";
	if (a <= h * 2 && l >= b) {
		result = "YES";
	}
	else if (b <= h * 2 && l >= a) {
		result = "YES";
	}
	cout << result << "\n";

	return 0;
}