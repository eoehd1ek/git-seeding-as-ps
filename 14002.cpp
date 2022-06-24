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

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int result = 1;
	vector<int> dp(n);
	dp[0] = 1;
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[i] > arr[j]) {
				dp[i] = max(dp[i], dp[j] + 1);
				result = max(result, dp[i]);
			}
			else {
				dp[i] = max(dp[i], 1);
			}
		}
	}

	// 순서 찾기
	vector<int> results;
	int current_value = INF;
	int current_count = result;
	for (int i = n - 1; i >= 0; i--) {
		if (arr[i] < current_value && dp[i] == current_count) {
			results.push_back(arr[i]);
			current_value = arr[i];
			current_count--;
		}
	}

	cout << result << "\n";
	reverse(results.begin(), results.end());
	for (int i : results) {
		cout << i << " ";
	}

	return 0;
}