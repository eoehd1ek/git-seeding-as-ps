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


	int n;
	cin >> n;
	int ne = 0;
	int po = 0;
	for (int i = 1; i <= n; ++i) {
		int x;
		cin >> x;

		int diff = x - i;
		if (diff < 0) {
			ne = max(ne, -diff);
		}
		else {
			po = max(po, diff);
		}
	}
	int result = po + ne + min(po, ne);
	cout << result << "\n";

	return 0;
}