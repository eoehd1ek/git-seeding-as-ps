#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF = 987'654'321;


int n, goal;
int result = 0;
vector<int> arr;

void dfs(int depth, int value, int picks) {
	if (depth == n) {
		if (picks > 0 && value == goal) {
			result++;
		}
		return;
	}

	dfs(depth + 1, value + arr[depth], picks + 1);
	dfs(depth + 1, value, picks);
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	cin >> n >> goal;

	arr = vector<int>(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	dfs(0, 0, 0);

	cout << result;

	return 0;
}