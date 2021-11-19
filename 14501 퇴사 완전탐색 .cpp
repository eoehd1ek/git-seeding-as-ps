#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n;
int result;
vector<pair<int, int>> arr;

void dfs(int day, int value) {
	result = max(result, value);
	if (n < day) return;
	if (day + arr[day].first - 1 <= n) {
		dfs(day + arr[day].first, value + arr[day].second);
	}
	dfs(day + 1, value);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n;

	arr = vector<pair<int, int>>(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}

	dfs(1, 0);

	cout << result;

	return 0;
}