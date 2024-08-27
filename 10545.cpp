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


	vector<pair<int, int>> key(129);
	key['a'] = { 2,1 };
	key['b'] = { 2,2 };
	key['c'] = { 2,3 };
	key['d'] = { 3,1 };
	key['e'] = { 3,2 };
	key['f'] = { 3,3 };
	key['g'] = { 4,1 };
	key['h'] = { 4,2 };
	key['i'] = { 4,3 };
	key['j'] = { 5,1 };
	key['k'] = { 5,2 };
	key['l'] = { 5,3 };
	key['m'] = { 6,1 };
	key['n'] = { 6,2 };
	key['o'] = { 6,3 };
	key['p'] = { 7,1 };
	key['q'] = { 7,2 };
	key['r'] = { 7,3 };
	key['s'] = { 7,4 };
	key['t'] = { 8,1 };
	key['u'] = { 8,2 };
	key['v'] = { 8,3 };
	key['w'] = { 9,1 };
	key['x'] = { 9,2 };
	key['y'] = { 9,3 };
	key['z'] = { 9,4 };

	vector<int> arr(10);
	for (int i = 1; i <= 9; ++i) {
		int x;
		cin >> x;
		arr[x] = i;
	}

	string s;
	cin >> s;
	string result;
	char prev = -1;
	for (char c : s) {
		int index = key[c].first;
		int count = key[c].second;
		char add = '0' + arr[index];
		if (prev == add) {
			result += '#';
		}
		for (int i = 0; i < count; ++i) {
			result += add;
		}
		prev = add;
	}
	cout << result << "\n";

	return 0;
}