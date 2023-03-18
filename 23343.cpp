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


	string s;
	getline(cin, s);
	int space_index = -1;
	for (int i = 0; i < s.size(); ++i) {
		if (s[i] == ' ') {
			space_index = i;
			break;
		}
	}

	if (space_index == -1) {
		cout << "NaN" << "\n";
	}
	else {
		string a = s.substr(0, space_index);
		string b = s.substr(space_index + 1);
		bool is_nan = false;
		for (char c : a) {
			if (!isdigit(c)) {
				is_nan = true;
				break;
			}
		}
		for (char c : b) {
			if (!isdigit(c)) {
				is_nan = true;
				break;
			}
		}

		if (is_nan) {
			cout << "NaN";
		}
		else {
			int x = stoi(a);
			int y = stoi(b);
			int result = x - y;
			cout << result << "\n";
		}
	}

	return 0;
}