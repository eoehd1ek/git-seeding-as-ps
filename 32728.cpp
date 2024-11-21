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


	vector<int> arr(129);
	arr['s'] = 0;
	arr['r'] = 1;
	arr['p'] = 2;

	int n, k;
	cin >> n >> k;

	vector<vector<char>> result(3);
	string s;
	cin >> s;
	for (char c : s) {
		int index = arr[c];

		while (true) {
			if (result[index].size() < k) {
				result[index].push_back(c);
				break;
			}
			index = (index + 1) % 3;
		}
	}
	for (const auto& i : result) {
		for (const auto& j : i) {
			cout << j;
		}
		cout << "\n";
	}

	return 0;
}