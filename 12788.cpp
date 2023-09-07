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
	int m, k;
	cin >> m >> k;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.rbegin(), arr.rend());

	int left = m * k;
	int result = 0;
	for (int i = 0; i < n; ++i) {
		if (arr[i] == 0) continue;
		if (left <= 0) break;
		left -= arr[i];
		result += 1;
		if (left <= 0) break;
	}

	if (left > 0) {
		cout << "STRESS";
	}
	else {
		cout << result;
	}
	cout << "\n";

	return 0;
}