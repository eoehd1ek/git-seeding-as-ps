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
		int n;
		cin >> n;
		vector<vector<ll>> arr(n, vector<ll>(3));
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < 3; ++j) {
				cin >> arr[i][j];
			}
		}

		int a, b, c;
		cin >> a >> b >> c;
		ll result = 0;
		for (int i = 0; i < n; ++i) {
			result += max(arr[i][0] * a + arr[i][2] * c - arr[i][1] * b, 0ll);
		}
		cout << result << "\n";
	}

	return 0;
}