#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> arr;
vector<vector<char>> matrix;

bool check(int depth) {
	int sum = 0;
	for (int i = depth; i >= 0; i--) {
		sum += arr[i];

		char c = matrix[i][depth];
		if (c == '+' && sum <= 0) return false;
		if (c == '-' && sum >= 0) return false;
		if (c == '0' && sum != 0) return false;
	}

	return true;
}

bool dfs(int depth) {
	if (depth == n) {
		for (auto i : arr) {
			cout << i << " ";
		}
		return true;
	}

	if (matrix[depth][depth] == '+') {
		for (int i = 1; i <= 10; i++) {
			arr[depth] = i;
			if (check(depth)) {
				if (dfs(depth + 1)) return true;
			}
		}
	}
	else if (matrix[depth][depth] == '-') {
		for (int i = -10; i < 0; i++) {
			arr[depth] = i;
			if (check(depth)) {
				if (dfs(depth + 1)) return true;
			}
		}
	}
	else {
		arr[depth] = 0;
		if (dfs(depth + 1)) return true;
	}

	return false;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;
	arr = vector<int>(n);
	matrix = vector<vector<char>>(n, vector<char>(n));
	for (int i = 0; i < n; i++) {
		for (int j = i; j < n; j++) {
			cin >> matrix[i][j];
		}
	}
	dfs(0);

	return 0;
}