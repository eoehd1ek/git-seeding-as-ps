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

	vector<bool> arr(129);
	for (char c : s) {
		arr[c] = true;
	}

	int n;
	cin >> n;
	for (int i = 0; i < n; ++i) {
		string x;
		cin >> x;
		if (x.size() < 4) continue;

		vector<bool> visited(129);
		bool is_able = true;
		for (char c : x) {
			if (!arr[c]) {
				is_able = false;
				break;
			}
			visited[c] = true;
		}
		if (!is_able) continue;
		if (!visited[s[0]]) continue;
		cout << x << "\n";
	}

	return 0;
}