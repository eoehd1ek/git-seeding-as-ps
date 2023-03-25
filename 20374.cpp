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


	ll a, b;
	char deli;
	ll result = 0;
	while (cin >> a >> deli >> b) {
		result += a * 100;
		result += b;
	}
	cout << setfill('0');
	cout << result / 100 << "." << setw(2) << result % 100 << "\n";

	return 0;
}