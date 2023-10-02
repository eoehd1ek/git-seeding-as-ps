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


	int n, m;
	cin >> n >> m;
	vector<string> first(m);
	for (int i = 0; i < m; ++i) {
		cin >> first[i];
	}
	vector<string> second(m);
	for (int i = 0; i < m; ++i) {
		cin >> second[i];
	}

	string x;
	cin >> x;
	vector<vector<char>> arr(129, vector<char>(129));
	arr['0']['0'] = x[0];
	arr['0']['1'] = x[1];
	arr['1']['0'] = x[2];
	arr['1']['1'] = x[3];

	vector<string> result(m);
	for (int i = 0; i < m; ++i) {
		for (int j = 0; j < n; ++j) {
			result[i] += arr[first[i][j]][second[i][j]];
		}
	}
	for (int i = 0; i < m; ++i) {
		cout << result[i] << "\n";
	}

	return 0;
}