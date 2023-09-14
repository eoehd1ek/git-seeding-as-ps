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


	int a, b;
	cin >> a >> b;
	int current = a + b * 10;

	int high = 0;
	for (int i = 0; i < 5; ++i) {
		int a, b;
		cin >> a >> b;
		int t = a + b * 10;
		high = max(high, t);
	}
	int result = max(0, high - current + 1);
	cout << result << "\n";

	return 0;
}