#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, m;
vector<vector<int>> arr;

bool is_in(int end_i, int end_j) {
	if (end_i >= n || end_j >= m) {
		return false;
	}
	return true;
}

bool able(int start_i, int start_j, int end_i, int end_j) {
	int a = arr[start_i][start_j];
	int b = arr[start_i][end_j];
	int c = arr[end_i][start_j];
	int d = arr[end_i][end_j];
	
	if (a == b && a == c && a == d) {
		return true;
	}
	return false;
}

int brute_force(int start_i, int start_j) {
	int result = 1;

	for (int k = 0; k <= 50; k++) {
		if (!is_in(start_i + k, start_j + k)) break;
		if (able(start_i, start_j, start_i + k, start_j + k)) {
			result = max(result, (k + 1) * (k + 1));
		}
	}

	return result;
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
	arr = vector<vector<int>>(n, vector<int>(m));

	// map 입력
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;
		for (int j = 0; j < m; j++) {
			arr[i][j] = s[j] - '0';
		}
	}

	int result = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			result = max(result, brute_force(i, j));
		}
	}

	cout << result;

	return 0;
}