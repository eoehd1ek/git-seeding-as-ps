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

	stack<pair<int, int>> st;

	int n;
	cin >> n;
	vector<int> arr(n + 1);

	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	for (int i = 0; i < n; i++) {
		while (!st.empty() && st.top().first < arr[i]) {
			st.pop();
		}
		if (st.empty()) {
			cout << "0 ";
		}
		else {
			cout << st.top().second + 1 << " ";
		}
		st.push({ arr[i], i });
	}

	return 0;
}