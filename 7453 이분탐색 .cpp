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

	vector<vector<int>> arr(n, vector<int>(4));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 4; j++) {
			cin >> arr[i][j];
		}
	}

	vector<int> first(n * n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			first[i * n + j] = arr[i][0] + arr[j][1];
		}
	}

	sort(first.begin(), first.end());

	vector<int> second(n * n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			second[i * n + j] = arr[i][2] + arr[j][3];
		}
	}

	sort(second.begin(), second.end());

	ll result = 0;
	for (int i = 0; i < n * n; i++) {
		result += upper_bound(second.begin(), second.end(), -first[i]) - lower_bound(second.begin(), second.end(), -first[i]);
	}

	cout << result;

	return 0;
}