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
	int first;
	cin >> first;
	int min_value = first;
	int max_value = first;
	for (int i = 1; i < n; ++i) {
		int x;
		cin >> x;
		min_value = min(min_value, x);
		max_value = max(max_value, x);
	}

	int result = max_value - min_value;
	cout << result << "\n";

	return 0;
}