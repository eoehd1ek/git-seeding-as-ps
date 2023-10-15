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
	int left = m;
	int index = 0;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		if (left - x >= 0) {
			left -= x;
			cout << index << "\n";
		}
		else {
			left = m;
			left -= x;
			index += 1;
			cout << index << "\n";
		}
	}

	return 0;
}