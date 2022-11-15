#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[5001];
const int LIMIT = 800'000;
int dp[LIMIT];

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);

	int w, n;
	cin >> w >> n;

	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	memset(dp, -1, sizeof(dp));
	bool is_exsit = false;
	for (int i = 0; i < n; i++) {
		for (int j = i + 1; j < n; j++) {
			int sum = arr[i] + arr[j];
			if (sum >= w) continue;
			dp[sum] = j;

			int target = w - sum;
			if (dp[target] != -1) {
				if (dp[target] < i) {
					is_exsit = true;
					break;
				}
			}
		}
		if (is_exsit) break;
	}

	if (is_exsit) {
		cout << "YES" << "\n";
	}
	else {
		cout << "NO" << "\n";
	}

	return 0;
}