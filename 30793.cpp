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


	double p, r;
	cin >> p >> r;

	double v = p / r;
	string result;
	if (v < 0.2) {
		result = "weak";
	}
	else if (v < 0.4) {
		result = "normal";
	}
	else if (v < 0.6) {
		result = "strong";
	}
	else {
		result = "very strong";
	}
	cout << result << "\n";

	return 0;
}