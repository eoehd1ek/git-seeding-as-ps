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

		vector<int> arr(k);
		for (int i = 0; i < k; ++i) {
			cin >> arr[i];
		}
		sort(arr.rbegin(), arr.rend());

		int result = 0;
		for (int i = 0; i < n; ++i) {
			for (int j = 0; j < m; ++j) {
				if (i * m + j >= k) break;
				result += arr[i * m + j] * (i + 1);
			}
		}
		cout << "Case #" << cutc << ": " << result << "\n";
	}

	return 0;
}