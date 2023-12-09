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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		cout << "Data Set " << current_tc << ":\n";

		int n, m;
		cin >> n >> m;
		vector<int> arr(n + 1);
		for (int i = 0; i < m; ++i) {
			int a, b;
			cin >> a >> b;
			arr[a] += b;
		}

		int result = 0;
		for (int i = 1; i <= n; ++i) {
			bool is_able = true;
			for (int j = 1; j <= n; ++j) {
				if (i == j) continue;

				if (arr[i] <= arr[j] * 2) {
					is_able = false;
					break;
				}
			}
			if (is_able) {
				result = i;
				break;
			}
		}
		if (result == 0) {
			cout << "No suspect.";
		}
		else {
			cout << result;
		}
		cout << "\n\n";
	}

	return 0;
}