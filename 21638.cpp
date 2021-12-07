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


	int t1, v1;
	cin >> t1 >> v1;

	int t2, v2;
	cin >> t2 >> v2;

	if (t2 < 0 && v2 >= 10) {
		cout << "A storm warning for tomorrow! Be careful and stay home if possible!";
	}
	else if (t1 > t2) {
		cout << "MCHS warns! Low temperature is expected tomorrow.";
	}
	else if (v1 < v2) {
		cout << "MCHS warns! Strong wind is expected tomorrow.";
	}
	else {
		cout << "No message";
	}

	return 0;
}