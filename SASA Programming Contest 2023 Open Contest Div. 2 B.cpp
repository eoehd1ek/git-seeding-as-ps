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
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i].first;
		arr[i].second = i;
	}
	sort(arr.begin(), arr.end());

	vector<int> money(n);
	for (int i = 0; i < n; ++i) {
		cin >> money[i];
	}
	sort(money.begin(), money.end());

	bool is_able = true;
	vector<int> result(n);
	for (int i = 0; i < n; ++i) {
		if (arr[i].first > money[i]) {
			is_able = false;
			break;
		}
		result[arr[i].second] = money[i];
	}
	if (is_able) {
		for (int i : result) {
			cout << i << " ";
		}
		cout << "\n";
	}
	else {
		cout << -1 << "\n";
	}

	return 0;
}