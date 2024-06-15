#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int diff(int a, int b) {
	return abs(a - b);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	vector<pair<int, int>> arr(30);
	for (int i = 0; i < 4; ++i) {
		for (int j = 0; j < 5; ++j) {
			int x;
			cin >> x;
			arr[x] = { i, j };
		}
	}

	int result = 1;
	for (int i = 2; i <= 24; ++i) {
		int prev_x = arr[i - 1].first;
		int prev_y = arr[i - 1].second;
		int x = arr[i].first;
		int y = arr[i].second;

		if ((diff(prev_x, x) == 1 && diff(prev_y, y) == 2) || (diff(prev_x, x) == 2 && diff(prev_y, y) == 1)) {
			result = i;
		}
		else {
			break;
		}
	}
	cout << result << "\n";

	return 0;
}