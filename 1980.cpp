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


	int a, b, t;
	cin >> a >> b >> t;
	if (a > b) swap(a, b);

	int result_amount = 0;
	int result_time = INF;

	for (int i = 0; i * a <= t; ++i) {
		const int left = t - i * a;
		const int left_coke_time = left % b;
		const int eat_burger = i + (left / b);
		if (left_coke_time < result_time) {
			result_time = left_coke_time;
			result_amount = eat_burger;
		}
		else if (left_coke_time == result_time) {
			result_amount = max(result_amount, eat_burger);
		}
	}
	cout << result_amount << " " << result_time << "\n";

	return 0;
}