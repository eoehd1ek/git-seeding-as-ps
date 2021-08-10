#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
using namespace std;


int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, tmp;
	cin >> n >> m;
	vector<long long> arr(n + 2, 0);
	for (int i = 1; i <= n; i++) {
		cin >> tmp;
		arr[i] = arr[i - 1] + tmp;
	}

	int start, end;
	for (int i = 0; i < m; i++) {
		cin >> start >> end;
		cout << arr[end] - arr[start - 1] << "\n";
	}

	return 0;
}