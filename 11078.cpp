#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


int get_num(const string& s) {
	int result = 0;
	for (char c : s) {
		result += c - '0';
	}
	return result;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	string n;
	cin >> n;
	string s;
	cin >> s;

	bool is_able = true;
	int result = 0;
	int index = 0;
	for (char c : s) {
		if (index >= n.size()) {
			is_able = false;
			break;
		}

		if (isupper(c)) {
			index += c - 'A' + 1;
		}
		else {
			int width = c - 'a' + 1;
			result += get_num(n.substr(index, width));
			index += width;
		}
	}

	if (index != n.size()) {
		is_able = false;
	}

	if (is_able) {
		cout << result;
	}
	else {
		cout << "non sequitur";
	}
	cout << "\n";

	return 0;
}