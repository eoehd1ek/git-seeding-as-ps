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
	int prev_id = 0;
	ll balance = 0;
	bool is_invalid = false;
	bool is_no_money = false;
	for (int i = 0; i < n; ++i) {
		ll a, b, c;
		cin >> a >> b >> c;

		if (b != prev_id) {
			is_invalid = true;
			break;
		}

		prev_id = a;
		balance += c;
		if (balance < 0) {
			is_no_money = true;
			break;
		}
	}

	if (is_invalid) {
		cout << "INVALID\n";
		return 0;
	}
	if (is_no_money) {
		cout << "NO_MONEY\n";
		return 0;
	}
	cout << balance << "\n";

	return 0;
}