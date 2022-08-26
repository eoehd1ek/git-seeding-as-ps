#define	_CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int arr[100];
int memo[100];

int result = 0;
ll loof_count = 0;

inline void check(int n) {
	memset(memo, 0, sizeof(memo));

	for (int i = 0; i < n; i++) {
		memo[arr[i]]++;
	}

	for (int i = 0; i < n; i++) {
		if (arr[i] != memo[i]) {
			return;
		}
	}
	result++;
}

inline void dfs(int current, int n) {
	if (current == n) {
		loof_count++;
		check(n);
		return;
	}

	for (int i = 0; i < n; i++) {
		arr[current] = i;
		dfs(current + 1, n);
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


	const int n = 11;
	// 테스트 케이스 값 i
	for (int i = 1; i < n; i++) {
		result = 0;
		loof_count = 0;

		dfs(0, i);

		cout << "Case \"" << i << "\" : " << result << ",  loof_count : " << loof_count << "\n";
	}

	return 0;
}