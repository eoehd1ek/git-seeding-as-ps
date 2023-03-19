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

	int result = 0;
	// 영훈
	for (int i = 1; i <= n; ++i) {
		// 남규
		for (int j = i + 2; j <= n; ++j) {
			if (i + j >= n)  break;

			// 택희 
			int k = n - i - j;
			if (k % 2 == 0) {
				result += 1;
			}
		}
	}
	cout << result << "\n";

	return 0;
}