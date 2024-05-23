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


	const double g = 9.81;

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		double v0, theta, x1, h1, h2;
		cin >> v0 >> theta >> x1 >> h1 >> h2;
		double time = x1 / (v0 * cos(theta * M_PI / 180));
		double y = v0 * time * sin(theta * M_PI / 180) - 0.5 * g * time * time;
		string result = "Safe";
		if (y < h1 + 1 || y > h2 - 1) result = "Not Safe";
		cout << result << "\n";
	}

	return 0;
}