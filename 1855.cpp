#define	_CRT_SECURE_NO_WARNINGS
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


	int n;
	cin >> n;

	string s;
	cin >> s;

	vector<vector<char>> arr(s.size() / n, vector<char>(n));
	for (int i = 0; i < s.size() / n; i++) {
		for (int j = 0; j < n; j++) {
			if (i % 2 == 0) {
				arr[i][j] = s[i * n + j];
			}
			else {
				arr[i][n - j - 1] = s[i * n + j];
			}
		}
	}

	string result;
	for (int j = 0; j < n; j++) {
		for (int i = 0; i < s.size() / n; i++) {
			result += arr[i][j];
		}
	}

	cout << result << "\n";

	return 0;
}