#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


vector<pair<int, int>> arr(129);

int diff(char a, char b) {
	return max(abs(arr[a].first - arr[b].first), abs(arr[a].second - arr[b].second));
}

bool is_similar(const string& a, const string& b) {
	for (int i = 0; i < a.size(); ++i) {
		char first = a[i];
		char second = b[i];
		int char_diff = diff(first, second);
		if (char_diff > 1) {
			return false;
		}
	}
	return true;
}

int main() {
#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);


	arr['a'] = { 1,1 };
	arr['b'] = { 1,2 };
	arr['c'] = { 1,3 };
	arr['d'] = { 1,4 };
	arr['e'] = { 1,5 };
	arr['f'] = { 1,6 };
	arr['g'] = { 1,7 };
	arr['h'] = { 1,8 };
	arr['i'] = { 1,9 };
	arr['j'] = { 2,1 };
	arr['k'] = { 2,2 };
	arr['l'] = { 2,3 };
	arr['m'] = { 2,4 };
	arr['n'] = { 2,5 };
	arr['o'] = { 2,6 };
	arr['p'] = { 2,7 };
	arr['q'] = { 2,8 };
	arr['r'] = { 2,9 };
	arr['s'] = { 3,1 };
	arr['t'] = { 3,2 };
	arr['u'] = { 3,3 };
	arr['v'] = { 3,4 };
	arr['w'] = { 3,5 };
	arr['x'] = { 3,6 };
	arr['y'] = { 3,7 };
	arr['z'] = { 3,8 };

	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string a, b;
		cin >> a >> b;
		int result = 3;
		if (a.size() == b.size() && a == b) {
			result = 1;
		}
		else if (a.size() == b.size() && is_similar(a, b)) {
			result = 2;
		}
		cout << result << "\n";
	}

	return 0;
}