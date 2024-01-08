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


	while (true) {
		int n, m;
		cin >> n >> m;
		if (!n && !m) break;

		vector < pair<int, pair<int, int>>> arr(m);
		for (int i = 0; i < m; ++i) {
			cin >> arr[i].first >> arr[i].second.first >> arr[i].second.second;
		}
		sort(arr.begin(), arr.end());

		vector<bool> is_impect(n + 1);
		is_impect[1] = true;
		for (const auto& p : arr) {
			int start = p.second.first;
			int end = p.second.second;
			if (!is_impect[start]) continue;
			is_impect[end] = true;
		}
		int result = accumulate(is_impect.begin(), is_impect.end(), 0);
		cout << result << "\n";
	}

	return 0;
}