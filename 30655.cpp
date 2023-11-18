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
		if (!n && !m)break;

		vector<bool> arr(n + 1);
		arr[m] = true;
		for (int i = 0; i < n - 2; ++i) {
			int x;
			cin >> x;
			arr[x] = true;
		}
		int result = 0;
		for (int i = 1; i <= n; ++i) {
			if (!arr[i]) {
				result = i;
				break;
			}
		}
		cout << result << "\n";
	}

	return 0;
}