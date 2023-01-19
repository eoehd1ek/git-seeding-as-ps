#define	_CRT_SECURE_NO_WARNINGS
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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; current_tc++) {
		int n;
		cin >> n;
		vector<int> arr(n);
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
		}

		vector<int> dp{ -INF };
		for (int i : arr) {
			if (dp.back() < i) {
				dp.push_back(i);
			}
			else {
				auto it = lower_bound(dp.begin(), dp.end(), i);
				*it = i;
			}
		}

		int result = n - (dp.size() - 1);
		cout << "Case #" << current_tc << ": " << result << "\n";
	}

	return 0;
}