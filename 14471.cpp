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


	int n, m;
	cin >> n >> m;

	vector<pair<int, int>> arr(m);
	for (int i = 0; i < m; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	sort(arr.rbegin(), arr.rend());

	int result = 0;
	for (int i = 0; i < m - 1; i++) {
		if (arr[i].first >= n) continue;

		result += n - arr[i].first;
	}
	cout << result << "\n";

	return 0;
}