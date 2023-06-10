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


	vector<char> t(129);
	t['.'] = '.';
	t['O'] = 'O';
	t['-'] = '|';
	t['|'] = '-';
	t['/'] = '\\';
	t['\\'] = '/';
	t['^'] = '<';
	t['<'] = 'v';
	t['v'] = '>';
	t['>'] = '^';

	int n, m;
	cin >> n >> m;
	vector<vector<char>> arr(n, vector<char>(m));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < m; ++j) {
			cin >> arr[i][j];
		}
	}

	for (int j = m - 1; j >= 0; --j) {
		for (int i = 0; i < n; ++i) {
			cout << t[arr[i][j]];
		}
		cout << "\n";
	}

	return 0;
}