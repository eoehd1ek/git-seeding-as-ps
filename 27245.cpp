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


	ll a, b, c;
	cin >> a >> b >> c;

	ll min_a_b = min(a, b);

	bool is_good = false;
	if ((min_a_b >= c * 2) && (max(a, b) <= min(a, b) * 2)) {
		is_good = true;
	}

	if (is_good) {
		cout << "good";
	}
	else {
		cout << "bad";
	}
	cout << "\n";

	return 0;
}