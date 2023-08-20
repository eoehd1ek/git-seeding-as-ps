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

	int result = INF;
	for (int i = 1; i <= 1000; ++i) {
		int add = 0;
		int remove = 0;
		for (int j = 0; j < n; ++j) {
			int diff = i - arr[j];
			if (diff > 0) {
				add += diff;
			}
			else {
				remove += abs(diff);
			}
		}
		int candi = max(add, remove);
		result = min(result, candi);
	}
	cout << result << "\n";

	return 0;
}