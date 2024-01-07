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


	int n, m;
	cin >> n >> m;
	vector<int> arr(n + 1);
	for (int i = 0; i < m; ++i) {
		int a, b;
		cin >> a >> b;
		arr[a] += 1;
		arr[b] += 1;
	}

	ll result = 0;
	const ll MOD = 1e9 + 7;
	for (int i = 1; i <= n; ++i) {
		result += (arr[i] * (arr[i] - 1) * (arr[i] - 2)) / 6;
		result %= MOD;
	}
	cout << result << "\n";

	return 0;
}