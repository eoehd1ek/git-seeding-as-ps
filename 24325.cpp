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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		double a, b;
		cin >> a >> b;
		double diff = b - a;
		vector<int> cost{ 50,20,10,5,1 };
		vector<int> amount(cost.size());

		for (int i = 0; i < cost.size(); ++i) {
			amount[i] += diff / cost[i];
			diff -= amount[i] * cost[i];
		}

		cout << amount[0] << "-$" << cost[0];
		for (int i = 1; i < cost.size(); ++i) {
			cout << ", " << amount[i] << "-$" << cost[i];
		}
		cout << "\n";
	}

	return 0;
}