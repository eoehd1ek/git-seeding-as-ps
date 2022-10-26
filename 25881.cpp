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


	int base_cost, over_cost;
	cin >> base_cost >> over_cost;

	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int kwh;
		cin >> kwh;

		int bill = 0;
		if (kwh <= 1000) {
			bill = kwh * base_cost;
		}
		else {
			bill = 1000 * base_cost;
			bill += (kwh - 1000) * over_cost;
		}

		cout << kwh << " " << bill << "\n";
	}

	return 0;
}