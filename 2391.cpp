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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		string target;
		cin >> target;
		int n;
		cin >> n;

		int result_diff_count = INF;
		string result;
		for (int i = 0; i < n; i++) {
			string s;
			cin >> s;

			int diff_count = 0;
			for (int j = 0; j < s.size(); j++) {
				if (target[j] != s[j]) {
					diff_count++;
				}
			}
			if (diff_count < result_diff_count) {
				result_diff_count = diff_count;
				result = s;
			}
		}
		cout << result << "\n";
	}

	return 0;
}