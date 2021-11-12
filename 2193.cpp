#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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

	vector<vector<ll>> arr(100, vector<ll>(2));

	arr[1][0] = 0;
	arr[1][1] = 1;

	arr[2][0] = 1;
	arr[2][1] = 0;

	for (int i = 3; i <= n; i++) {
		arr[i][0] = arr[i - 1][0] + arr[i - 1][1];
		arr[i][1] = arr[i - 1][0];
	}

	cout << arr[n][0] + arr[n][1];

	return 0;
}