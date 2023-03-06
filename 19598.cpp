#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


struct compare {
	bool operator ()(const pair<int, int>& a, const pair<int, int>& b) {
		if (a.second == b.second) {
			return a.first < b.first;
		}
		return a.second > b.second;
	}
};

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
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end());

	priority_queue<pair<int, int>, vector<pair<int, int>>, compare> q;
	for (int i = 0; i < n; ++i) {
		if (q.empty()) {
			q.push(arr[i]);
			continue;
		}

		int top_second = q.top().second;
		if (top_second <= arr[i].first) {
			q.pop();
		}
		q.push(arr[i]);
	}

	int result = q.size();
	cout << result << "\n";

	return 0;
}