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

	int n, limit;
	cin >> n >> limit;

	vector<int> arr(n + 1);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int start = 0;
	int end = 0;
	int sum = arr[0];
	int result = INF;

	while (end < n) {
		if (sum < limit) {
			sum += arr[++end];
		}
		else if (sum == limit) {
			result = min(result, (end - start) + 1);
			sum += arr[++end];
		}
		else if (sum > limit) {
			result = min(result, (end - start) + 1);
			sum -= arr[start++];
		}
	}

	if (result == INF) {
		cout << 0;
	}
	else { 
		cout << result; 
	}

	return 0;
}