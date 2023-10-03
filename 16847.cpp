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


	int tc;
	cin >> tc;
	for (int current_tc = 1; current_tc <= tc; ++current_tc) {
		int n, m;
		cin >> n >> m;
		string ori;
		cin >> ori;
		vector<bool> is_mutant(m, true);
		for (int i = 0; i < n; ++i) {
			string s;
			cin >> s;
			for (int j = 0; j < m; ++j) {
				if (ori[j] == s[j]) {
					is_mutant[j] = false;
				}
			}
		}
		int result = accumulate(is_mutant.begin(), is_mutant.end(), 0);
		cout << "Data Set " << current_tc << ":\n";
		cout << result << "/" << m << "\n\n";
	}

	return 0;
}