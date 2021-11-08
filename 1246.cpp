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


	int n, m;
	cin >> n >> m;

	vector<int> arr(m);
	for (int i = 0; i < m; i++) {
		cin >> arr[i];
	}

	sort(arr.begin(), arr.end());

	int result = 0;
	int result_cost = 0;
	for (int i = 0; i < m; i++) {
		int pay;
		if (m - i > n) {
			pay = arr[i] * n;
		}
		else {
			pay = arr[i] * (m - i);
		}
		if (result < pay) {
			result = pay;
			result_cost = arr[i];
		}
	}

	cout << result_cost << " " << result;

	return 0;
}