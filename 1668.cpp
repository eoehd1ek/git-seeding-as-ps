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

	int left_side = 1;
	int current_height = arr[0];
	for (int i = 1; i < n; i++) {
		if (current_height < arr[i]) {
			left_side++;
		}
		current_height = max(current_height, arr[i]);
	}

	int right_side = 1;
	current_height = arr[n - 1];
	for (int i = n - 2; i >= 0; i--) {
		if (current_height < arr[i]) {
			right_side++;
		}
		current_height = max(current_height, arr[i]);
	}

	cout << left_side << "\n" << right_side << "\n";

	return 0;
}