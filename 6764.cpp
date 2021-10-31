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


	int n = 4;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int prev = arr[0];
	bool is_up = true;
	bool is_down = true;
	bool is_same = true;
	for (int i = 1; i < n; i++) {
		if (prev < arr[i]) {
			is_down = is_same = false;
		}
		else if (prev > arr[i]) {
			is_up = is_same = false;
		}
		else if (prev == arr[i]) {
			is_up = is_down = false;
		}
		prev = arr[i];
	}

	if (is_up) {
		cout << "Fish Rising";
	}
	else if (is_down) {
		cout << "Fish Diving";
	}
	else if (is_same) {
		cout << "Fish At Constant Depth";
	}
	else {
		cout << "No Fish";
	}

	return 0;
}