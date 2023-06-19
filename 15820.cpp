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


	int n, m;
	cin >> n >> m;
	bool is_not_tc_wrong = true;
	for (int i = 0; i < n; ++i) {
		ll a, b;
		cin >> a >> b;
		if (a != b) {
			is_not_tc_wrong = false;
		}
	}

	bool is_not_hidden_wrong = true;
	for (int i = 0; i < m; ++i) {
		ll a, b;
		cin >> a >> b;
		if (a != b) {
			is_not_hidden_wrong = false;
		}
	}

	string result;
	if (is_not_tc_wrong) {
		if (is_not_hidden_wrong) {
			result = "Accepted";
		}
		else {
			result = "Why Wrong!!!";
		}
	}
	else {
		result = "Wrong Answer";
	}
	cout << result << "\n";

	return 0;
}