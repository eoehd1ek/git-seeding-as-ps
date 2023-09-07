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
	vector<vector<char>> arr(n, vector<char>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	int heart_i = 0;
	int heart_j = 0;
	for (int i = 1; i < n - 1; ++i) {
		for (int j = 1; j < n - 1; ++j) {
			if (arr[i][j] == '*' && arr[i + 1][j] == '*' && arr[i - 1][j] == '*' && arr[i][j + 1] == '*' && arr[i][j - 1] == '*') {
				heart_i = i;
				heart_j = j;
				break;
			}
		}
		if (heart_i != 0) break;
	}

	int left_arm = 0;
	for (int j = heart_j - 1; j >= 0; --j) {
		if (arr[heart_i][j] == '*') left_arm += 1;
	}
	int right_arm = 0;
	for (int j = heart_j + 1; j < n; ++j) {
		if (arr[heart_i][j] == '*') right_arm += 1;
	}
	int waist = 0;
	for (int i = heart_i + 1; i < n; ++i) {
		if (arr[i][heart_j] == '*') waist += 1;
	}
	int left_leg = 0;
	for (int i = heart_i + waist + 1; i < n; ++i) {
		if (arr[i][heart_j - 1] == '*') left_leg += 1;
	}
	int right_leg = 0;
	for (int i = heart_i + waist + 1; i < n; ++i) {
		if (arr[i][heart_j + 1] == '*') right_leg += 1;
	}

	cout << heart_i + 1 << " " << heart_j + 1 << "\n";
	cout << left_arm << " " << right_arm << " " << waist << " " << left_leg << " " << right_leg << "\n";

	return 0;
}