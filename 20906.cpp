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


	int current_time, g, n;
	cin >> current_time >> g >> n;

	int prev = 0;
	int top = 0;
	int bot = g;
	for (int i = 0; i < n; ++i) {
		int x;
		cin >> x;
		const int diff = x - prev;
		const int drop_amount = min(top, diff);
		bot += drop_amount;
		top -= drop_amount;
		prev = x;
		swap(top, bot);
	}
	const int diff = current_time - prev;
	const int result = max(0, top - diff);
	cout << result << "\n";

	return 0;
}