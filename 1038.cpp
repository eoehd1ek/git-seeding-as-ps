#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<ll> arr;

void dfs(ll prev_num, int depth) {
	if (depth >= 11) {
		return;
	}

	for (int i = (prev_num % 10) - 1; i >= 0; i--) {
		ll insert_num = prev_num * 10 + i;
		arr.push_back(insert_num);
		dfs(insert_num, depth + 1);
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	for (int i = 0; i < 10; i++) {
		arr.push_back(i);
		dfs(i, 1);
	}

	int n;
	cin >> n;

	sort(arr.begin(), arr.end());
	ll result;
	if (arr.size() <= n) {
		result = -1;
	}
	else {
		result = arr[n];
	}
	cout << result << "\n";

	return 0;
}