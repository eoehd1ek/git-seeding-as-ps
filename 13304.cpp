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


	int n, k;
	cin >> n >> k;
	vector<int> b(7);
	vector<int> g(7);
	for (int i = 0; i < n; ++i) {
		int s, y;
		cin >> s >> y;

		if (s == 0) {
			g[y] += 1;
		}
		else {
			b[y] += 1;
		}
	}

	int result = 0;
	// 1, 2학년
	result += (b[1] + b[2] + g[1] + g[2] + k - 1) / k;
	// 3, 4학년
	result += (b[3] + b[4] + k - 1) / k;
	result += (g[3] + g[4] + k - 1) / k;
	// 5, 6학년
	result += (b[5] + b[6] + k - 1) / k;
	result += (g[5] + g[6] + k - 1) / k;
	cout << result << "\n";

	return 0;
}