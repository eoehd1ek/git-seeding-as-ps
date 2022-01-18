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

	vector<int> sum;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			// 두 수 모두 0인 경우 0이 3개 있어야 0을 넣을 수 있음
			if (arr[i] == 0 && arr[j] == 0) {
				if (upper_bound(arr.begin(), arr.end(), arr[i] + arr[j]) - lower_bound(arr.begin(), arr.end(), arr[i] + arr[j]) >= 3) {
					sum.push_back(arr[i] + arr[j]);
				}
			}
			// 하나의 수가 0인 경우 0이 아닌 수가 2개 이상 있어야 넣을 수 있음
			else if (arr[i] == 0 || arr[j] == 0) {
				if (binary_search(arr.begin(), arr.end(), arr[i] + arr[j]) && upper_bound(arr.begin(), arr.end(), arr[i] + arr[j]) - lower_bound(arr.begin(), arr.end(), arr[i] + arr[j]) >= 2) {
					sum.push_back(arr[i] + arr[j]);
				}
			}
			else {
				sum.push_back(arr[i] + arr[j]);
			}
		}
	}

	sort(sum.begin(), sum.end());

	int result = 0;
	for (int i = 0; i < n; i++) {
		if (binary_search(sum.begin(), sum.end(), arr[i])) {
			result++;
		}
	}

	cout << result;

	return 0;
}