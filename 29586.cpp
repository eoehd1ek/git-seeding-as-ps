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


	int n, w, h;
	cin >> n >> w >> h;
	vector<vector<vector<char>>> arr(n + 1, vector<vector<char>>(h, vector<char>(w)));
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j < h; ++j) {
			for (int k = 0; k < w; ++k) {
				cin >> arr[i][j][k];
			}
		}
	}

	for (int j = 0; j < h; ++j) {
		for (int k = 0; k < w; ++k) {
			cin >> arr[0][j][k];
		}
	}

	int max_match = 0;
	int result = 1;
	for (int i = 1; i <= n; ++i) {
		int current_match = 0;
		for (int j = 0; j < h; ++j) {
			for (int k = 0; k < w; ++k) {
				current_match += arr[0][j][k] == arr[i][j][k];
			}
		}
		if (current_match > max_match) {
			max_match = current_match;
			result = i;
		}
	}
	cout << result << "\n";

	return 0;
}