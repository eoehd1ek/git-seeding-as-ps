#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


const int bias = 15000;
const int LIMIT = 40000;
inline bool able(int i) {
	return i >= 0 && i <= LIMIT;
}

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
	for (int i = 1; i <= n; i++) {
		cin >> arr[i];
	}

	vector<vector<bool>> dp(n + 1, vector<bool>(LIMIT + 1));
	dp[0][bias] = true;
	for (int i = 1; i <= n; i++) {
		int diff = arr[i];
		for (int j = 0; j <= LIMIT; j++) {
			if (dp[i - 1][j]) {
				int current = j;
				int minus = current - diff;
				int plus = current + diff;

				dp[i][current] = true;
				if (able(minus)) {
					dp[i][minus] = true;
				}
				if (able(plus)) {
					dp[i][plus] = true;
				}
			}
		}
	}

	int questions;
	cin >> questions;
	for (int i = 0; i < questions; i++) {
		int q;
		cin >> q;
		q += bias;

		char result = 'N';
		if (dp[n][q]) {
			result = 'Y';
		}
		cout << result << " ";
	}

	return 0;
}