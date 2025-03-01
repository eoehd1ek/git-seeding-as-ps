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


	int n, a, b;
	cin >> n >> a >> b;
	int s, t;
	cin >> s >> t;

	string result = "Full";
	if (a < s && s < b && a < t && t < b) result = "City";
	else if (s <= a && t <= a) {
		result = "Outside";
	}
	else if (s >= b && t >= b) {
		result = "Outside";
	}
	cout << result << "\n";

	return 0;
}