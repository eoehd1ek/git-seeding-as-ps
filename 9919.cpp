#define _CRT_SECURE_NO_WARNINGS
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
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	arr.push_back(arr.front());


	int prev = -1;
	int current = -1;
	vector<int> result(3);
	for (int i = 0; i < n; ++i) {
		if (arr[i] == arr[i + 1]) {
			current = 0;
		}
		else if (arr[i] < arr[i + 1]) {
			current = 1;
		}
		else if (arr[i] > arr[i + 1]) {
			current = 2;
		}

		if (prev == current) continue;
		result[current] += 1;
		prev = current;
	}

	for (int i : result) {
		cout << i << " ";
	}

	return 0;
}