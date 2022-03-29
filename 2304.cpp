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

	// <index, value>
	vector<pair<int, int>> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}
	sort(arr.begin(), arr.end());

	int max_start = 0;
	int max_end = 0;
	int max_value = 0;
	for (int i = 0; i < n; i++) {
		if (max_value == arr[i].second) {
			max_end = arr[i].first;
		}
		else if (max_value < arr[i].second) {
			max_start = arr[i].first;
			max_end = arr[i].first;
			max_value = arr[i].second;
		}
	}

	int result = 0;
	// 앞에서 뒤로
	// <index, value>
	stack<pair<int, int>> st;
	st.push({ 0,0 });
	for (int i = 0; i < n; i++) {
		const pair<int, int>& current = arr[i];
		if (st.top().second < current.second) {
			result += (current.first - st.top().first) * st.top().second;
			st.push(current);
		}
	}

	// 뒤에서 앞으로
	st = stack<pair<int, int>>();
	st.push({ 1000, 0 });
	for (int i = n - 1; i >= 0; i--) {
		const pair<int, int>& current = arr[i];
		if (st.top().second < current.second) {
			result += (st.top().first - current.first) * st.top().second;
			st.push(current);
		}
	}

	result += (max_end - max_start + 1) * max_value;
	cout << result << "\n";

	return 0;
}