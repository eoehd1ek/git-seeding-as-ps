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
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int left_pair = n;
	int left_apple = n;
	int right_pair = 0;
	int right_apple = 0;
	for (int i = 0; i < n; ++i) {
		if (arr[i] == 0) {
			left_pair = min(left_pair, i);
			right_pair = max(right_pair, i);
		}
		else if (arr[i] == 1) {
			left_apple = min(left_apple, i);
			right_apple = max(right_apple, i);
		}
	}

	int result = max(right_pair - left_apple, right_apple - left_pair);
	cout << result << "\n";

	return 0;
}