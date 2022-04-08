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

	int result = 4;
	for (int i = 0; i < n; i++) {
		int continue_count = 4;
		for (int j = i + 1; j < n && j < i + 5; j++) {
			if (arr[i] + 5 > arr[j]) {
				continue_count--;
			}
		}
		result = min(result, continue_count);
	}

	cout << result << "\n";

	return 0;
}