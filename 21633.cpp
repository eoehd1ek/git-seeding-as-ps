#define	_CRT_SECURE_NO_WARNINGS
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


	double n;
	cin >> n;

	double commission =  n / 100.f + 25;

	cout<<fixed;
	cout.precision(2);

	if (commission < 100) {
		cout << 100.f;
	}
	else if (commission > 2000) {
		cout << 2000.f;
	}
	else {
		cout << commission;
	}

	return 0;
}