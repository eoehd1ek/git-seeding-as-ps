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

	int n, m;
	cin >> n >> m;

	vector<int> arr(n + 1);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int start = 0;
	int end = 0;
	int sum = arr[0];
	int result = 0;

	while (end < n) {
		if (sum < m) {
			sum += arr[++end];
		}
		else if (sum == m) {
			result++;
			sum += arr[++end];
		}
		else if (sum > m) {
			sum -= arr[start++];
		}
	}

	cout << result; 

	return 0;
}