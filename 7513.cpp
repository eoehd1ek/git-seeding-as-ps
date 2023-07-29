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
		int n;
		cin >> n;
		vector<string> arr(n);
		for (int i = 0; i < n; ++i) {
			cin >> arr[i];
		}

		cout << "Scenario #" << current_tc << ":" << "\n";
		int m;
		cin >> m;
		for (int i = 0; i < m; ++i) {
			int len;
			cin >> len;
			for (int j = 0; j < len; ++j) {
				int x;
				cin >> x;
				cout << arr[x];
			}
			cout << "\n";
		}
		cout << "\n";
	}

	return 0;
}