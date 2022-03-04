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


	const vector<double> price{ 350.34, 230.90, 190.55, 125.30, 180.90 };
	const int N = 5;

	int tc;
	cin >> tc;

	while (tc-- > 0) {
		double result = 0;

		for (int i = 0; i < N; i++) {
			int stock;
			cin >> stock;
			result += price[i] * stock;
		}

		// 자릿수 고정
		cout << fixed << setprecision(2);
		cout << "$" << result << "\n";
	}

	return 0;
}