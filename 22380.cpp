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


	while (true) {
		int n, cost;
		cin >> n >> cost;
		if (n == 0 && cost == 0) break;
		int div = cost / n;
		int result = 0;
		for (int i = 0; i < n; ++i) {
			int x;
			cin >> x;
			if (x >= div) {
				result += div;
			}
			else {
				result += x;
			}
		}
		cout << result << "\n";
	}

	return 0;
}