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


	int n, k, p;
	cin >> n >> k >> p;

	int result = 0;
	for (int i = 0; i < n; ++i) {
		int cream_empty_count = 0;
		for (int j = 0; j < k; ++j) {
			int x;
			cin >> x;
			cream_empty_count += !x;
		}
		if (cream_empty_count < p) {
			result += 1;
		}
	}
	cout << result << "\n";

	return 0;
}