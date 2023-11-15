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
	bool is_find = false;
	int result = INF;
	for (int i = 0; i < n; ++i) {
		string s;
		cin >> s;

		bool is_increase = true;
		for (int i = 1; i < s.size(); ++i) {
			if (s[i - 1] >= s[i]) {
				is_increase = false;
				break;
			}
		}

		bool is_same = true;
		for (int i = 1; i < s.size(); ++i) {
			if (s[0] != s[i]) {
				is_same = false;
				break;
			}
		}

		if (is_increase || is_same) {
			result = min(result, stoi(s));
			is_find = true;
		}
	}

	if (is_find) {
		cout << result << "\n";
	}
	else {
		cout << "NERASTA" << "\n";
	}

	return 0;
}