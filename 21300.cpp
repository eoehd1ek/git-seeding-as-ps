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


	int beer, malt, wine, soft_drink, seltzer, water;
	cin >> beer >> malt >> wine >> soft_drink >> seltzer >> water;
	cout << (beer + malt + wine + soft_drink + seltzer + water) * 5;

	return 0;
}