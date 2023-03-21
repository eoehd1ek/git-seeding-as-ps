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
	vector<int> result(n);
	vector<vector<int>> arr(n, vector<int>(3));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < 3; ++j) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < 3; ++i) {
		map<int, int> visited;
		for (int j = 0; j < n; ++j) {
			visited[arr[j][i]] += 1;
		}
		for (int j = 0; j < n; ++j) {
			if (visited[arr[j][i]] == 1) {
				result[j] += arr[j][i];
			}
		}
	}

	for (int i : result) {
		cout << i << "\n";
	}

	return 0;
}