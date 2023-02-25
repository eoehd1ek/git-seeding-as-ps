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


	int user_count = 1;
	while (true) {
		int l;
		cin >> l;
		if (l == 0) break;

		cout << "User " << user_count << "\n";
		int n;
		cin >> n;
		for (int i = 0; i < n; ++i) {
			int steps;
			cin >> steps;
			cout.precision(5);
			cout << fixed;
			const int Km = 100000;
			double result = (double)steps * l / Km;
			cout << result << "\n";
		}
		user_count += 1;
	}

	return 0;
}