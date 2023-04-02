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
	vector<int> odd;
	vector<int> even;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		if (x % 2 == 0) {
			even.push_back(x);
		}
		else {
			odd.push_back(x);
		}
	}
	sort(odd.begin(), odd.end());
	sort(even.begin(), even.end());

	int result_e = INT_MAX;
	for (int i = 0; i < odd.size(); ++i) {
		int target = odd[i];
		auto it = lower_bound(even.begin(), even.end(), target);

		if (it != even.end()) {
			result_e = min(result_e, abs(target - (*it)));
		}
		if ((it) != even.begin()) {
			result_e = min(result_e, abs(target - (*(it - 1))));
		}
	}

	int result_o = INT_MAX;
	for (int i = 1; i < odd.size(); ++i) {
		result_o = min(result_o, odd[i] - odd[i - 1]);
	}
	for (int i = 1; i < even.size(); ++i) {
		result_o = min(result_o, even[i] - even[i - 1]);
	}

	if (result_e == INT_MAX) result_e = -1;
	if (result_o == INT_MAX) result_o = -1;
	cout << result_o << " " << result_e << "\n";

	return 0;
}