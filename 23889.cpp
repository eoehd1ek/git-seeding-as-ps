#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool compare(const pair<int, int>& a, const pair<int, int>& b) {
	if (a.first == b.first) {
		return a.second < b.second;
	}
	return a.first > b.first;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	int n, m, k;
	cin >> n >> m >> k;
	vector<int> arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	vector<int> stone_index(k);
	for (int i = 0; i < k; i++) {
		cin >> stone_index[i];
	}
	sort(stone_index.begin(), stone_index.end());

	vector<pair<int, int>> pri;
	int sum = 0;
	for (int i = n; i > 0; i--) {
		sum += arr[i];

		if (binary_search(stone_index.begin(), stone_index.end(), i)) {
			pri.push_back({ sum, i });
			sum = 0;
		}
	}

	sort(pri.begin(), pri.end(), compare);
	vector<int> result(m);
	for (int i = 0; i < m; i++) {
		result[i] = pri[i].second;
	}
	sort(result.begin(), result.end());

	for (int i : result) {
		cout << i << "\n";
	}

	return 0;
}