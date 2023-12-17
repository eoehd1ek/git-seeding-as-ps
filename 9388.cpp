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
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		cout << "Case " << current_tc << ": ";
		string a, b;
		cin >> a >> b;

		string result = "Wrong password.";

		string cap_num;
		for (char c : a) {
			if (isdigit(c)) continue;
			cap_num += c ^ ' ';
		}
		if (b == cap_num) {
			result = "Wrong password. Please, check your caps lock and num lock keys.";
		}

		string caps;
		for (char c : a) {
			if (isalpha(c)) {
				caps += c ^ ' ';
			}
			else {
				caps += c;
			}
		}
		if (b == caps) {
			result = "Wrong password. Please, check your caps lock key.";
		}

		string nums;
		for (char c : a) {
			if (isdigit(c)) continue;
			nums += c;
		}
		if (b == nums) {
			result = "Wrong password. Please, check your num lock key.";
		}

		if (a == b) {
			result = "Login successful.";
		}

		cout << result << "\n";
	}

	return 0;
}