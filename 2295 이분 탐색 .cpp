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

	sort(arr.begin(), arr.end());

	/*
	x + y + z = k
	x + y = k - z
	*/

	// x + y 부분을 저장하는 sum
	vector<int> sum;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (arr[i] + arr[j] >= arr.back()) continue;
			sum.push_back(arr[i] + arr[j]);
		}
	}

	sort(sum.begin(), sum.end());

	// k(i) - z(j) 부분
	for (int i = arr.size() - 1; i > 0; i--) {
		bool is_find = false;
		for (int j = 0; j < i; j++) {
			if (binary_search(sum.begin(), sum.end(), arr[i] - arr[j])) {
				cout << arr[i];
				is_find = true;
				break;
			}
		}
		if (is_find)break;
	}

	return 0;
}