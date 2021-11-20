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


	vector<vector<int>> arr(40, vector<int>(40));
	arr[1][1] = 1;
	for (int i = 2; i < 33; i++) {
		arr[i][1] = 1;
		for (int j = 2; j < i; j++) {
			arr[i][j] = arr[i - 1][j] + arr[i - 1][j - 1];
		}
		arr[i][i] = 1;
	}

	int a, b, c;
	cin >> a >> b >> c;

	ll result = 0;
	for (int i = a; i < a + c; i++) {
		for (int j = b; j <= b + i - a; j++) {
			result += arr[i][j];
		}
	}

	cout << result;

	return 0;
}