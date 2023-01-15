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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n;
		cin >> n;
		double result = 0;
		for (int i = 0; i < n; i++) {
			string s;
			int amount;
			double price;
			cin >> s >> amount >> price;

			result += amount * price;
		}
		cout.precision(2);
		cout << fixed;
		cout << "$" << result << "\n";
	}

	return 0;
}