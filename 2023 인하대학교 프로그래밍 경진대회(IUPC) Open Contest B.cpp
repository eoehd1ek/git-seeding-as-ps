#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n, m;
int result = 0;
vector<int> arr(6);

void check(int value) {
	if (value >= m) result += 1;
}

void dfs(int depth, int prev, int value) {
	if (depth == n) {
		check(value);
		return;
	}

	for (int i = 0; i < 6; ++i) {
		int next_value = value;
		if (prev / 2 == i / 2) {
			next_value += arr[i] / 2;
		}
		else {
			next_value += arr[i];
		}
		dfs(depth + 1, i, next_value);
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> m;
	for (int i = 0; i < 3; ++i) {
		cin >> arr[i * 2];
	}
	for (int i = 0; i < 3; ++i) {
		cin >> arr[i * 2 + 1];
	}

	dfs(0, INF, 0);
	cout << result << "\n";

	return 0;
}