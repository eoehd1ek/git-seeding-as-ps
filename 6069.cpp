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
	vector<int> arr(n + 1);
	for (int i = 0; i < m; ++i) {
		int cmd, a, b;
		cin >> cmd >> a >> b;
		if (cmd == 0) {
			for (int j = a; j <= b; ++j) {
				arr[j] = !arr[j];
			}
		}
		else if (cmd == 1) {
			int result = accumulate(arr.begin() + a, arr.begin() + b + 1, 0);
			cout << result << "\n";
		}
	}

	return 0;
}