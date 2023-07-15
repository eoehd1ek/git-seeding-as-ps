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
		int bit;
		double time;
		cin >> bit >> time;

		double low = (bit - 1) / time * 60;
		double result = bit / time * 60;
		double high = (bit + 1) / time * 60;
		cout.precision(4);
		cout << fixed;
		cout << low << " " << result << " " << high << "\n";
	}

	return 0;
}