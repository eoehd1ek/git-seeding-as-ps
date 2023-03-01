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


	int n;
	cin >> n;
	int cnt = 0;
	int sum = 0;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;

		if (x != -1) {
			sum += x;
			cnt += 1;
		}
	}

	double result = (double)sum / cnt;
	cout.precision(9);
	cout << fixed;
	cout << result << "\n";

	return 0;
}