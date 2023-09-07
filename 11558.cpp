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
		vector<int> arr(n + 1);
		for (int i = 1; i <= n; ++i) {
			cin >> arr[i];
		}

		int result = 0;
		int i = 1;
		while (result < n && i != n) {
			i = arr[i];
			result += 1;
		}
		if (result >= n) {
			result = 0;
		}
		cout << result << "\n";
	}

	return 0;
}