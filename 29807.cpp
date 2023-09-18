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


	vector<int> arr(5);
	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	int first = abs(arr[0] - arr[2]) * 108;
	if (arr[0] > arr[2]) {
		first = abs(arr[0] - arr[2]) * 508;
	}
	int second = abs(arr[1] - arr[3]) * 305;
	if (arr[1] > arr[3]) {
		second = abs(arr[1] - arr[3]) * 212;
	}
	int third = arr[4] * 707;
	int result = (first + second + third) * 4763;
	cout << result << "\n";

	return 0;
}