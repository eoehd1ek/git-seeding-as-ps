#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	sort(arr.begin(), arr.end());

	int start = 0;
	int end = n - 1;
	int result_start = 0, result_end = 0;
	int minimum = INT_MAX;
	
	while (start < end) {
		int sum = arr[start] + arr[end];
		if (abs(sum) < minimum) {
			minimum = abs(sum);
			result_start = arr[start];
			result_end = arr[end];
		}

		if (sum < 0) {
			start++;
		}
		else {
			end--;
		}
	}

	cout << result_start << " " << result_end;

	return 0;
}