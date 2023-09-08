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


	int n, m;
	cin >> n >> m;
	vector<string> arr(5 * n + 1);
	for (int i = 0; i < arr.size(); ++i) {
		cin >> arr[i];
	}

	vector<int> result(5);
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			int current = 0;
			for (int k = 0; k < 4; ++k) {
				if (arr[i * 5 + 1 + k][j * 5 + 1] != '*') break;
				current += 1;
			}
			result[current] += 1;
		}
	}

	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}