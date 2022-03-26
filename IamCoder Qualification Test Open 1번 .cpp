#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int n;
vector<int> arr;
vector<int> result;
vector<vector<bool>> able;

void init(int n) {
	arr = vector<int>(n);
	result = vector<int>(n);
	able = vector<vector<bool>>(n, vector<bool>(4, true));
}

bool dfs(int depth) {
	if (depth > 1 && result[depth - 2] == result[depth - 1]) {
		return false;
	}

	if (depth == result.size()) {
		return true;
	}

	if (arr[depth] == 0) {
		for (int i = 1; i <= 3; i++) {
			if (able[depth][i]) {
				result[depth] = i;
				bool ret = dfs(depth + 1);
				if (ret) return true;
			}
		}
		return false;
	}
	else {
		result[depth] = arr[depth];
		return dfs(depth + 1);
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


	cin >> n;

	init(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	bool is_able = true;

	for (int i = 1; i < n - 1; i++) {
		int num = arr[i];
		able[i - 1][num] = false;
		able[i + 1][num] = false;

		if (arr[i] != 0 && (arr[i] == arr[i - 1] || arr[i] == arr[i + 1])) {
			is_able = false;
			break;
		}
	}

	if (is_able) {
		is_able = dfs(0);
	}

	if (is_able) {
		for (int i = 0; i < n; i++) {
			cout << result[i] << " ";
		}
		cout << "\n";
	}
	else {
		cout << -1 << "\n";;
	}

	return 0;
}