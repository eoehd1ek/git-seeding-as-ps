#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 10;
int result = 0;
vector<int> ans(n);

void dfs(int pprev, int prev, int score, int depth) {
	if (depth == n) {
		result += (score >= 5);
		return;
	}

	for (int i = 1; i <= 5; ++i) {
		if (pprev == prev && pprev == i) continue;
		dfs(prev, i, score + (ans[depth] == i), depth + 1);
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


	for (int i = 0; i < n; ++i) {
		cin >> ans[i];
	}

	for (int i = 1; i <= 5; ++i) {
		dfs(-1, i, ans[0] == i, 1);
	}
	cout << result << "\n";

	return 0;
}