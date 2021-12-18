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

	vector<string> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int prefix_counts = 0;
	for (int i = 0; i < n; i++) {
		// i 검사 대상
		for (int j = i + 1; j < n; j++) {
			// j 비교 대상
			if (arr[i].size() <= arr[j].size() && arr[i] == arr[j].substr(0, arr[i].size())) {
				prefix_counts++;
				break;
			}
		}
	}

	cout << n - prefix_counts;

	return 0;
}