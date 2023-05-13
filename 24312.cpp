#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 4;
vector<int> arr(n);

int get_result(int depth, int l, int r) {
	if (depth == n) {
		return abs(l - r);
	}

	int ret_l = get_result(depth + 1, l + arr[depth], r);
	int ret_r = get_result(depth + 1, l, r + arr[depth]);
	return min(ret_l, ret_r);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int result = get_result(0, 0, 0);
	cout << result << "\n";

	return 0;
}