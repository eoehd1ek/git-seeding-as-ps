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


	int n;
	cin >> n;

	vector<int> arr(n + 1);
	vector<int> reverse_arr(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
		reverse_arr[arr[i]] = i;
	}

	vector<int> up_dp{ -INF };
	vector<int> reverse_dp{ INF };
	for (int i = 1; i <= n; i++) {
		if (arr[i] > up_dp.back()) {
			up_dp.push_back(arr[i]);
		}
		else {
			auto it = lower_bound(up_dp.begin(), up_dp.end(), arr[i]);
			*it = arr[i];
		}

		if (reverse_arr[i] > reverse_dp.back()) {
			reverse_dp.push_back(reverse_arr[i]);
		}
		else {
			auto it = lower_bound(reverse_dp.begin(), reverse_dp.end(), reverse_arr[i]);
			*it = reverse_arr[i];
		}
	}

	int result = max(up_dp.size(), reverse_dp.size()) - 1;
	cout << result << "\n";

	return 0;
}