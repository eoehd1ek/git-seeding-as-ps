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

	
	int start = (11 * 24 * 60) + (11 * 60) + 11;

	int d, h, m;
	cin >> d >> h >> m;

	int end = (d * 24 * 60) + (h * 60) + m;

	if (end >= start) {
		cout << end - start;
	}
	else {
		cout << -1;
	}

	return 0;
}