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


	vector<int> t(129);
	t['A'] = 3;
	t['B'] = 2;
	t['C'] = 1;
	t['D'] = 2;
	t['E'] = 3;
	t['F'] = 3;
	t['G'] = 3;
	t['H'] = 3;
	t['I'] = 1;
	t['J'] = 1;
	t['K'] = 3;
	t['L'] = 1;
	t['M'] = 3;
	t['N'] = 3;
	t['O'] = 1;
	t['P'] = 2;
	t['Q'] = 2;
	t['R'] = 2;
	t['S'] = 1;
	t['T'] = 2;
	t['U'] = 1;
	t['V'] = 1;
	t['W'] = 2;
	t['X'] = 2;
	t['Y'] = 2;
	t['Z'] = 1;

	string s;
	cin >> s;

	vector<int> arr;
	for (char c : s) {
		arr.push_back(t[c]);
	}

	while (arr.size() > 1) {
		vector<int> next;
		for (int i = 0; i < arr.size(); i += 2) {
			int x = arr[i];
			if (i + 1 < arr.size()) {
				x += arr[i + 1];
			}
			x %= 10;
			next.push_back(x);
		}
		arr = next;
	}

	string result = "I'm a winner!";
	if (arr.front() % 2 == 0) {
		result = "You're the winner?";
	}
	cout << result << "\n";

	return 0;
}