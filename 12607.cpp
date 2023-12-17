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


	vector<string> arr(129);

	arr['a'] = "2";
	arr['b'] = "22";
	arr['c'] = "222";

	arr['d'] = "3";
	arr['e'] = "33";
	arr['f'] = "333";

	arr['g'] = "4";
	arr['h'] = "44";
	arr['i'] = "444";

	arr['j'] = "5";
	arr['k'] = "55";
	arr['l'] = "555";

	arr['m'] = "6";
	arr['n'] = "66";
	arr['o'] = "666";

	arr['p'] = "7";
	arr['q'] = "77";
	arr['r'] = "777";
	arr['s'] = "7777";

	arr['t'] = "8";
	arr['u'] = "88";
	arr['v'] = "888";

	arr['w'] = "9";
	arr['x'] = "99";
	arr['y'] = "999";
	arr['z'] = "9999";

	int tc;
	cin >> tc;
	cin.ignore();
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		cout << "Case #" << current_tc << ": ";

		string s;
		getline(cin, s);
		string result;

		for (char c : s) {
			c = tolower(c);
			if (c == ' ') {
				char add = '0';
				if (result.back() == add) {
					result += " ";
				}
				result += add;
				continue;
			}
			string add = arr[c];
			if (result.back() == add.front()) {
				result += " ";
			}
			result += add;
		}
		cout << result << "\n";
	}

	return 0;
}