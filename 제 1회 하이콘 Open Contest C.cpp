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


	int m;
	cin >> m;
	map<ll, int> index;
	for (int i = 0; i < m; ++i) {
		int cmd;
		cin >> cmd;

		if (cmd == 1) {
			ll x, w;
			cin >> x >> w;
			index[w] = x;
		}
		else if (cmd == 2) {
			ll w;
			cin >> w;
			int result = index[w];
			cout << result << "\n";
		}
	}

	return 0;
}