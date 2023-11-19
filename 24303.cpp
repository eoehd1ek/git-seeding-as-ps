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


	vector<pair<int, int>> arr(3);
	for (int i = 0; i < 3; ++i) {
		cin >> arr[i].first;
	}for (int i = 0; i < 3; ++i) {
		cin >> arr[i].second;
	}
	sort(arr.rbegin(), arr.rend());

	int k;
	cin >> k;
	int result = 0;
	for (int j = 0; j < 3; ++j) {
		for (int i = 0; i < arr[j].second; ++i) {
			if (k <= 0) break;
			k -= arr[j].first;
			result += 1;
		}
	}

	if (k > 0) {
		result = 0;
	}
	cout << result << "\n";

	return 0;
}