#define	_CRT_SECURE_NO_WARNINGS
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

	pair<int, int> arr[3];
	for (int i = 0; i < 3; i++) {
		cin >> arr[i].first;
		arr[i].second = arr[i].first;
	}

	// first = 최대, second = 최소
	for (int i = 1; i < n; i++) {
		int next[3];
		for (int j = 0; j < 3; j++) {
			cin >> next[j];
		}

		pair<int, int> next_arr[3];
		next_arr[0].first = max(arr[0].first, arr[1].first) + next[0];
		next_arr[0].second = min(arr[0].second, arr[1].second) + next[0];

		next_arr[1].first = max({ arr[0].first, arr[1].first, arr[2].first }) + next[1];
		next_arr[1].second = min({ arr[0].second, arr[1].second, arr[2].second }) + next[1];

		next_arr[2].first = max(arr[1].first, arr[2].first) + next[2];
		next_arr[2].second = min(arr[1].second, arr[2].second) + next[2];

		for (int j = 0; j < 3; j++) {
			arr[j] = next_arr[j];
		}
	}

	int result_min = INF;
	int result_max = 0;
	for (int i = 0; i < 3; i++) {
		result_min = min({ result_min, arr[i].first, arr[i].second });
		result_max = max({ result_max, arr[i].first, arr[i].second });
	}
	cout << result_max << " " << result_min << "\n";

	return 0;
}