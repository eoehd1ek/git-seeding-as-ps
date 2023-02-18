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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; current_tc++) {
		ll n, r1, c1, r2, c2;
		cin >> n >> r1 >> c1 >> r2 >> c2;

		ll a = abs(r2 - r1);
		ll b = abs(c2 - c1);
		string result = "YES";
		if (abs(a * b) != 2) {
			result = "NO";
		}

		cout << "Case " << current_tc << ": " << result << "\n";
	}

	return 0;
}