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
	int result = 0;
	for (int i = 0; i < n; ++i) {
		vector<int> arr(3);
		for (int j = 0; j < 3; ++j) {
			cin >> arr[j];
		}
		int prev = -1;
		bool is_able = true;
		bool is_prev_solved = true;
		for (int j = 0; j < 3; ++j) {
			if (arr[j] == -1) {
				is_prev_solved = false;
				continue;
			}
			if (prev > arr[j] || !is_prev_solved) {
				is_able = false;
				break;
			}
			prev = arr[j];
		}
		if (!is_able || prev == -1)continue;
		result += 1;
	}
	cout << result << "\n";

	return 0;
}