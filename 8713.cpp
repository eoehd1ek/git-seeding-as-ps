#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


string get_covered_number(ll n) {
	if (n < 0) {
		return "(" + to_string(n) + ")";
	}
	else {
		return to_string(n);
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	ll a, b;
	cin >> a >> b;

	ll plus = a + b;
	ll minus = a - b;
	ll mul = a * b;

	ll max_value = max({ plus, minus, mul });
	int max_cnt = 0;
	if (max_value == plus) {
		max_cnt += 1;
	}
	if (max_value == minus) {
		max_cnt += 1;
	}
	if (max_value == mul) {
		max_cnt += 1;
	}

	if (max_cnt >= 2) {
		cout << "NIE";
	}
	else {
		cout << get_covered_number(a);
		if (max_value == plus) {
			cout << "+";
		}
		else if (max_value == minus) {
			cout << "-";
		}
		else if (max_value == mul) {
			cout << "*";
		}
		cout << get_covered_number(b) << "=" << get_covered_number(max_value);
	}
	cout << "\n";

	return 0;
}