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


	int a, b, n, w;
	cin >> a >> b >> n >> w;

	vector<pair<int, int>> result;
	for (int i = 1; i < n; ++i) {
		int sum = (i * a) + ((n - i) * b);
		if (sum == w) {
			result.push_back({ i, n - i });
		}
	}
	if (result.size() == 1) {
		cout << result.front().first << " " << result.front().second;
	}
	else {
		cout << -1;
	}
	cout << "\n";

	return 0;
}