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


	int antenna, eyes;
	cin >> antenna >> eyes;

	if (3 <= antenna && eyes <= 4) {
		cout << "TroyMartian\n";
	}
	if (antenna <= 6 && 3 <= eyes) {
		cout << "VladSaturnian\n";
	}
	if (antenna <= 2 && eyes <= 3) {
		cout << "GraemeMercurian\n";
	}

	return 0;
}