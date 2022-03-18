#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int n = 5;
const int WORD_LENGTH = 6;
vector<vector<char>> arr;
set<string> result;
vector<pair<int, int>> xy{
	{-1, 0},
	{1, 0},
	{0, -1},
	{0, 1}
};

void init() {
	arr = vector<vector<char>>(n, vector<char>(n));
	result = set<string>();
}

bool able(int i, int j) {
	if (i < 0 || i >= n || j < 0 || j >= n) {
		return false;
	}
	return true;
}

void dfs(int i, int j, int depth, string s) {
	if (depth == WORD_LENGTH) {
		result.insert(s);
		return;
	}

	for (const pair<int, int>& p : xy) {
		int next_i = i + p.first;
		int next_j = j + p.second;
		if (able(next_i, next_j)) {
			dfs(next_i, next_j, depth + 1, s + arr[next_i][next_j]);
		}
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


	init();
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			dfs(i, j, 0, "");
		}
	}

	cout << result.size() << "\n";

	return 0;
}