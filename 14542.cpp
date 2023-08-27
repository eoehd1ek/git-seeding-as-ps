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


	int current_tc = 1;
	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		int result = 0;
		for (int i = 1; i <= n; ++i) {
			vector<int> arr(i);
			for (int j = 0; j < i; ++j) {
				cin >> arr[j];
			}

			if (i == 1 || i == n) {
				for (int j = 0; j < i; ++j) {
					result += arr[j];
				}
			}
			else {
				result += arr.front();
				result += arr.back();
			}
		}
		cout << "Case #" << current_tc << ":" << result << "\n";
		current_tc += 1;
	}

	return 0;
}