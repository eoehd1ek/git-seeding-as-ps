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

	int result = 0;
	while (true) {
		int high = 0;
		int high_index = 0;
		for (int i = 1; i < n; i++) {
			if (high < arr[i]) {
				high = arr[i];
				high_index = i;
			}
		}

		if (high < arr[0]) {
			break;
		}

		arr[high_index]--;
		arr[0]++;
		result++;
	}

	cout << result;

	return 0;
}