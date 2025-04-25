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


	int n, m;
	cin >> n >> m;
	vector<int> arr(m + 1);
	vector<vector<int>> adj(n);
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		for (int j = 0; j < x; ++j) {
			int index;
			cin >> index;
			adj[i].push_back(index);
			arr[index] += 1;
		}
	}

	int result = 0;
	for (const auto& a : adj) {
		bool is_able = true;
		for (int i : a) {
			if (arr[i] <= 1) {
				is_able = false;
				break;
			}
		}

		if (is_able) {
			result = 1;
			break;
		}
	}
	cout << result << "\n";

	return 0;
}