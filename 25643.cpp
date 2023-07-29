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


	int n, m;
	cin >> n >> m;
	string s;
	cin >> s;
	bool is_able = true;
	for (int i = 1; i < n; ++i) {
		string next;
		cin >> next;

		bool current_able = false;
		for (int j = 0; j < s.size(); ++j) {
			string a_sub = s.substr(0, s.size() - j);
			string b_sub = next.substr(j);
			if (a_sub == b_sub) {
				current_able = true;
				break;
			}

			string c_sub = s.substr(j);
			string d_sub = next.substr(0, s.size() - j);
			if (c_sub == d_sub) {
				current_able = true;
				break;
			}
		}
		if (!current_able) {
			is_able = false;
			break;
		}
		s = next;
	}
	cout << is_able << "\n";

	return 0;
}