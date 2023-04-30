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


	while (true) {
		int n, m;
		cin >> n >> m;
		if (n == 0 && m == 0) break;

		vector<int> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}

		int result = 0;
		for (int i = 0; i < n; ++i) {
			for (int j = i + 1; j < n; ++j) {
				int sum = arr[i] + arr[j];
				if (sum <= m) {
					result = max(result, sum);
				}
			}
		}

		if (result == 0) {
			cout << "NONE";
		}
		else {
			cout << result;
		}
		cout << "\n";
	}

	return 0;
}