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
	int m;
	cin >> m;
	vector<int> arr(n + 1);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	arr[n] = m;
	sort(arr.begin(), arr.end());
	int index = lower_bound(arr.begin(), arr.end(), m) - arr.begin();
	int result = n - index + 1;
	cout << result << "\n";

	return 0;
}