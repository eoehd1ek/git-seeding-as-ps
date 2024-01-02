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


	int n;
	cin >> n;
	int m;
	cin >> m;
	vector<int> arr(m);
	for (int i = 0; i < m; ++i) {
		cin >> arr[i];
	}
	bool is_able = ((n - 1) == m);
	for (int i = 0; i < m - 1; ++i) {
		if (arr[i] >= arr[i + 1]) is_able = false;
	}
	vector<bool> visited(n + 1);
	for (int i = 0; i < m; ++i) {
		if (arr[i] > n) is_able = false;
		visited[arr[i]] = true;
	}

	if (is_able) {
		cout << "Yes\n";
		for (int i = 1; i <= n; ++i) {
			if (visited[i]) continue;
			cout << i << "\n";
			break;
		}
	}
	else {
		cout << "No\n";
	}

	return 0;
}