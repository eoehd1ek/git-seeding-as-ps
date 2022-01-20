#define	_CRT_SECURE_NO_WARNINGS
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

	while (true) {
		int item;
		cin >> item;
		if (item == 0) break;

		if (item % n == 0) {
			cout << item << " is a multiple of " << n << ".";
		}
		else {
			cout << item << " is NOT a multiple of " << n << ".";
		}
		cout << "\n";
	}

	return 0;
}