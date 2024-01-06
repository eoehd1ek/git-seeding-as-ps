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


	int n;
	cin >> n;
	string s;
	cin >> s;

	vector<int> arr(129);
	for (char c : s) {
		arr[c] += 1;
	}

	int cnt = 0;
	for (int i = 0; i < 129; ++i) {
		if (arr[i] == 0) continue;
		cnt += 1;
	}

	if (cnt <= 1) {
		cout << "No\n";
	}
	else {
		cout << "Yes\n";
		int print_cnt = 0;
		for (int i = 0; i < 129; ++i) {
			if (arr[i] == 0) continue;

			for (int j = 0; j < s.size(); ++j) {
				if (s[j] == i) {
					cout << j + 1 << " ";
					print_cnt += 1;
					break;
				}
			}
			if (print_cnt >= 2) break;
		}
		cout << "1\n";
	}

	return 0;
}