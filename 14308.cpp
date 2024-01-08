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
	for (int cutc = 1; cutc <= tc; ++cutc) {
		int n, m, k;
		cin >> n >> m >> k;
		vector<vector<bool>> arr(n + 1, vector<bool>(m + 1));
		for (int i = 0; i < k; ++i) {
			int a, b;
			cin >> a >> b;
			arr[a][b] = true;
		}

		int result = 0;
		for (int q = 1; q <= min(n, m); ++q) {
			for (int i = 0; i < n; ++i) {
				for (int j = 0; j < m; ++j) {
					bool able = true;

					for (int ii = 0; ii < q; ++ii) {
						for (int jj = 0; jj < q; ++jj) {
							if (i + ii >= n || j + jj >= m) {
								able = false;
								continue;
							}

							if (arr[i + ii][j + jj]) {
								able = false;
								break;
							}
						}
						if (!able) break;
					}
					result += able;
				}
			}
		}
		cout << "Case #" << cutc << ": " << result << "\n";
	}

	return 0;
}