#define	_CRT_SECURE_NO_WARNINGS
#include <bits/stdc++.h>
typedef long long ll;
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


	int n, w, h;
	cin >> n >> w >> h;

	double space = sqrt((w * w) + (h * h));
	for (int i = 0; i < n; i++) {
		int t;
		cin >> t;

		if (space >= t) {
			cout << "DA\n";
		}
		else {
			cout << "NE\n";
		}
	}

	return 0;
}