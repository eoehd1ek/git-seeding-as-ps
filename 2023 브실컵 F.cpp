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
	int apple = 0;
	int pear = 0;
	int cost = 0;
	for (int i = 0; i < n; ++i) {
		char t;
		int w, h, l;
		cin >> t >> w >> h >> l;

		if (t == 'A') {
			int gram = 1000;
			int amount = (w / 12) * (h / 12) * (l / 12);
			cost += amount * 4000;
			apple += gram + amount * 500;
		}
		else {
			pear += 6000;
		}
	}
	cout << apple + pear << "\n" << cost << "\n";

	return 0;
}