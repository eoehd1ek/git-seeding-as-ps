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


	int n;
	cin >> n;

	// lower
	vector<vector<int>> arr(52);
	vector<int> up(52);

	int _;
	cin >> _;
	for (int i = 1; i < n; i++) {
		int upper;
		cin >> upper;
		arr[upper].push_back(i);
		up[i] = upper;
	}
	
	vector<int> result(52);
	for (int i = n - 1; i >= 0; i--) {
		vector<int> cost(arr[i].size());
		for (int k = 0; k < arr[i].size(); k++) {
			cost[k] = result[arr[i][k]];
		}

		sort(cost.begin(), cost.end(), greater<>());
		
		for (int k = 0; k < cost.size(); k++) {
			result[i] = max(result[i], cost[k] + 1 + k);
		}
	}

	cout << result[0];

	return 0;
}