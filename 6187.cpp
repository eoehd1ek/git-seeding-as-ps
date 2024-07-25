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


	int c, n;
	cin >> c >> n;
	vector<int> arr(n);
	for (int i = 0; i < n; ++i) {
		cin >> arr[i];
	}

	set<int> st;
	st.insert(0);
	for (int i : arr) {
		set<int> next_set = st;
		for (int j : st) {
			next_set.insert(j + i);
		}
		st = next_set;
	}

	int result = 0;
	for (int i : st) {
		if (i > c) break;
		result = i;
	}
	cout << result << "\n";

	return 0;
}