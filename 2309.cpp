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

	const int n = 9;

	int sum = 0;
	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		sum += arr[i];
	}
	sort(arr.begin(), arr.end());

	int first = -1, second = -1;
	for (int i = 0; i < n; i++) {
		bool is_find = false;
		for (int j = i + 1; j < n; j++) {
			if (sum - arr[i] - arr[j] == 100) {
				first = i;
				second = j;
				is_find = true;
				break;
			}
		}
		if (is_find) break;
	}

	for (int i = 0; i < n; i++) {
		if (i == first || i == second) continue;
		cout << arr[i] << "\n";
	}

	return 0;
}