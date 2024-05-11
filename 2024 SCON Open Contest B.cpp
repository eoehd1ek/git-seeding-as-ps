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
	string result;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		int upper = 0;
		int lower = 0;
		bool is_not_digit = false;
		for (char c : s) {
			if (!isdigit(c)) is_not_digit = true;
			if (isupper(c)) upper += 1;
			if (islower(c)) lower += 1;
		}

		if (!is_not_digit) continue;
		if (upper > lower) continue;
		if (s.size() > 10) continue;
		result = s;
	}
	cout << result << "\n";

	return 0;
}