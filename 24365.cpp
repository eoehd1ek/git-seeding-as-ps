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


	vector<int> arr(3);
	for (int i = 0; i < 3; i++) {
		cin >> arr[i];
	}

	int avg = (arr[0] + arr[1] + arr[2]) / 3;
	int result = ((avg - arr[0]) * 2) + (avg - arr[1]);
	cout << result << "\n";

	return 0;
}