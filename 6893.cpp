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
	vector<pair<int, int>> arr(n + 1);
	for (int i = 0; i < m; ++i) {
		vector<int> rank = { INF };
		for (int j = 1; j <= n; ++j) {
			int x;
			cin >> x;
			arr[j].first += x;
			rank.push_back(arr[j].first);
		}

		sort(rank.begin(), rank.end());
		for (int j = 1; j <= n; ++j) {
			int current_rank = n - ((upper_bound(rank.begin(), rank.end(), arr[j].first) - rank.begin()) - 1);
			arr[j].second = max(arr[j].second, current_rank);
		}
	}

	vector<int> win_index;
	int win_value = -INF;
	for (int i = 1; i <= n; ++i) {
		if (arr[i].first > win_value) {
			win_value = arr[i].first;
			win_index = { i };
		}
		else if (arr[i].first == win_value) {
			win_index.push_back(i);
		}
	}
	for (int i : win_index) {
		cout << "Yodeller " << i << " is the TopYodeller: score " << arr[i].first << ", worst rank " << arr[i].second << "\n";
	}

	return 0;
}