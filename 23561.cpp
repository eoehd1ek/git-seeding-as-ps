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

	vector<int> arr(n * 3);
	for (int i = 0; i < n * 3; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int result = arr[n * 3 - n - 1] - arr[n];
	cout << result;

	return 0;
}