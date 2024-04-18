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
	vector<int> arr = { 0, 1, 1 };
	for (int i = arr.size(); arr[i - 2] + arr[i - 1] <= n; ++i) {
		arr.push_back(arr[i - 2] + arr[i - 1]);
	}

	vector<int> sum(arr.size() + 1);
	for (int i = 1; i < arr.size(); ++i) {
		sum[i] = sum[i - 1] + arr[i];
	}

	int result = lower_bound(sum.begin(), sum.end(), n) - sum.begin();
	cout << result << "\n";

	return 0;
}