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

	int n;
	cin >> n;
	vector<int> result(4);
	for (int i = 0; i < n; ++i) {
		int g, c, n;
		cin >> g >> c >> n;
		if (g == 1) {
			result[3] += 1;
		}
		else if (c == 1 || c == 2) {
			result[0] += 1;
		}
		else if (c == 3) {
			result[1] += 1;
		}
		else if (c == 4) {
			result[2] += 1;
		}
	}
	for (int i = 0; i < 4; ++i) {
		cout << result[i] << "\n";
	}

	return 0;
}