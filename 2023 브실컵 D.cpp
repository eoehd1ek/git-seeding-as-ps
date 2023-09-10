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

	int result = n;
	int current = 0;
	for (int i = 0; i < m + k; ++i) {
		int x;
		cin >> x;
		if (x) {
			current += 1;
		}
		else {
			current -= 1;
		}
		if (result < current) {
			result *= 2;
		}
	}
	cout << result << "\n";

	return 0;
}