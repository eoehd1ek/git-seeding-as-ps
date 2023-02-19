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


	string prev;
	while (true) {
		int n;
		cin >> n;
		if (n == 99999) break;

		int l = n / 1000;
		int r = n % 1000;

		int l_sum = l / 10 + l % 10;
		if (l_sum == 0) {
			cout << prev;
		}
		else if (l_sum % 2 == 1) {
			cout << "left";
			prev = "left";
		}
		else {
			cout << "right";
			prev = "right";
		}
		cout << " " << r << "\n";
	}

	return 0;
}