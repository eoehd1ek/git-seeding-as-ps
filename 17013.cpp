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
	cin >> s;
	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}
	arr['H'] %= 2;
	arr['V'] %= 2;

	vector<vector<int>> result{ {1,2}, {3,4} };
	if (arr['H']) {
		swap(result[0], result[1]);
	}
	if (arr['V']) {
		swap(result[0][0], result[0][1]);
		swap(result[1][0], result[1][1]);
	}
	for (auto i : result) {
		for (auto j : i) {
			cout << j << " ";
		}
		cout << "\n";
	}

	return 0;
}