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


	vector<vector<char>> arr(10, vector<char>(20, '.'));

	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		char c = s[0];
		int x = stoi(s.substr(1));
		arr[c - 'A'][x - 1] = 'o';
	}

	for (auto i : arr) {
		for (auto j : i) {
			cout << j;
		}
		cout << "\n";
	}

	return 0;
}