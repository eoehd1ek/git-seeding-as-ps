#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


void print(const vector<int>& arr) {
	for (int i : arr) {
		cout << i << " ";
	}
	cout << "\n";
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	const int n = 5;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	bool is_stable = false;
	while (!is_stable) {
		is_stable = true;
		for (int i = 0; i < arr.size() - 1; i++) {
			if (arr[i] > arr[i + 1]) {
				is_stable = false;
				swap(arr[i], arr[i + 1]);
				print(arr);
			}
		}
	}

	return 0;
}