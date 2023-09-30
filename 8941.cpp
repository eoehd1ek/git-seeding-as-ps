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


	map<string, double>mp;
	mp["C"] = 12.01;
	mp["H"] = 1.008;
	mp["O"] = 16;
	mp["N"] = 14.01;

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;

		double result = 0;
		string type;
		string num;
		for (char c : s) {
			if (isdigit(c)) {
				num += c;
			}
			else {
				if (num.empty()) {
					num = "1";
				}
				result += stoll(num) * mp[type];
				num = "";
				type = string(1, c);
			}
		}
		if (num.empty()) {
			num = "1";
		}
		result += stoll(num) * mp[type];

		cout.precision(3);
		cout << fixed;
		cout << result << "\n";
	}

	return 0;
}