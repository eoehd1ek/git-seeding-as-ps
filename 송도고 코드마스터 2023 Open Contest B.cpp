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


	int n, m, k;
	cin >> n >> m >> k;

	int result = 0;
	int result_distance = INF;
	for (int i = 1; i <= k; ++i) {
		int a, b;
		cin >> a >> b;

		int distance = (a - 1) + ((m + 1) - b);
		if (distance < result_distance) {
			result_distance = distance;
			result = i;
		}
	}
	cout << result << "\n";

	return 0;
}