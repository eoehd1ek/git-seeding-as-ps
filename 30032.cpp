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


	vector<vector<char>> convert(129, vector <char>(129));
	convert[1]['d'] = 'q';
	convert[1]['b'] = 'p';
	convert[1]['q'] = 'd';
	convert[1]['p'] = 'b';

	convert[2]['d'] = 'b';
	convert[2]['b'] = 'd';
	convert[2]['q'] = 'p';
	convert[2]['p'] = 'q';

	int n, m;
	cin >> n >> m;
	vector<vector<char>> arr(n, vector<char>(n));
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cin >> arr[i][j];
		}
	}

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			arr[i][j] = convert[m][arr[i][j]];
		}
	}
	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < n; ++j) {
			cout << arr[i][j];
		}
		cout << "\n";
	}

	return 0;
}