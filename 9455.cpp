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
	while (tc-- > 0) {
		int n, m;
		cin >> n >> m;
		vector<vector<int>> arr(n + 1, vector<int>(m + 1, 1));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				cin >> arr[i][j];
			}
		}

		int result = 0;
		for (int i = n - 1; i >= 0; --i) {
			for (int j = 0; j < m; ++j) {
				if (arr[i][j] == 0)continue;
				if (arr[i + 1][j] == 1) continue;

				int k;
				for (k = i; k < n - 1; ++k) {
					if (arr[k + 1][j] == 1) break;
				}
				result += abs(i - k);
				swap(arr[i][j], arr[k][j]);
			}
		}
		cout << result << "\n";
	}

	return 0;
}