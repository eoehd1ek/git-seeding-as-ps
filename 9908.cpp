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


	int n, m;
	cin >> n >> m;
	vector<vector<bool>> arr(n + 1, vector<bool>(m + 1));
	int k;
	cin >> k;
	for (int i = 0; i < k; ++i) {
		int a, b;
		cin >> a >> b;
		arr[a][b] = true;
	}

	int result = 0;
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= m; ++j) {
			for (int ii = n - i + 1; ii >= 1; --ii) {
				for (int jj = m - j + 1; jj >= 1; --jj) {
					bool is_able = true;
					for (int addi = 0; addi < ii; ++addi) {
						for (int addj = 0; addj < jj; ++addj) {
							if (arr[i + addi][j + addj]) {
								is_able = false;
								break;
							}
						}
						if (!is_able) break;
					}
					if (is_able) result = max(result, ii * jj);
				}
			}
		}
	}
	cout << result << "\n";

	return 0;
}