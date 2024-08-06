#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const ll INF = 987'654'321;


bool is_all_find(const vector<bool>& arr, const vector<bool>& visited) {
	for (int i = 'A'; i <= 'Z'; ++i) {
		if (arr[i] != visited[i]) {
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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		string s;
		cin >> s;
		vector<bool> arr(129);
		for (char c : s) {
			arr[c] = true;
		}

		int n;
		cin >> n;
		int cnt = 0;
		vector<bool> visited(129);
		for (int i = 0; i < n; ++i) {
			char c;
			cin >> c;
			if (arr[c]) {
				visited[c] = true;
				if (is_all_find(arr, visited)) {
					break;
				}
			}
			else {
				cnt += 1;
				if (cnt >= 9) break;
			}
		}

		cout << s << "\n";
		if (cnt == 0) {
			cout << "SAFE";
		}
		if (cnt >= 1) {
			cout << "  O";
		}
		if (cnt >= 2) {
			cout << "\n+";
		}
		if (cnt >= 3) {
			cout << "=";
		}
		if (cnt >= 4) {
			cout << "|";
		}
		if (cnt >= 5) {
			cout << "=";
		}
		if (cnt >= 6) {
			cout << "+";
		}
		if (cnt >= 7) {
			cout << "\n  |";
		}
		if (cnt >= 8) {
			cout << "\n /";
		}
		if (cnt >= 9) {
			cout << " \\";
		}
		cout << "\n\n";
	}

	return 0;
}