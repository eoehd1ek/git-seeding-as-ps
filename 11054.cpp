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

	vector<int> dp_up(n, 1);
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[i] > arr[j]) {
				dp_up[i] = max(dp_up[i], dp_up[j] + 1);
			}
		}
	}

	reverse(arr.begin(), arr.end());
	vector<int> dp_down(n, 1);
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (arr[i] > arr[j]) {
				dp_down[i] = max(dp_down[i], dp_down[j] + 1);
			}
		}
	}
	reverse(dp_down.begin(), dp_down.end());

	int result = 1;
	for (int i = 0; i < n; i++) {
		result = max(result, dp_up[i] + dp_down[i] - 1);
	}
	cout << result << "\n";

	return 0;
}