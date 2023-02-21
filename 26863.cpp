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


	const int n = 4;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());

	int add;
	cin >> add;

	bool result = false;
	if (arr[0] == arr[1] && arr[0] == arr[2] && arr[0] == arr[3]) {
		result = true;
	}
	else if (arr[0] + add == arr[1] && arr[0] + add == arr[2] && arr[0] + add == arr[3]) {
		result = true;
	}

	cout << result << "\n";

	return 0;
}