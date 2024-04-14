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
	vector<int> result(n);
	for (int i = 0; i < n; ++i) {
		result[i] = i + 1;
	}

	for (int i = 0; i < m; ++i) {
		int x;
		cin >> x;
		swap(result[x - 1], result[x]);
	}
	for (int i : result) {
		cout << i << "\n";
	}

	return 0;
}