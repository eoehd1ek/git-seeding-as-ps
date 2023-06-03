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

	int zero_cnt = 0;
	int next_live_cnt = 0;
	for (int i = 0; i < s.size(); ++i) {
		char c = s[i];
		if (c == '0') {
			zero_cnt += 1;

			char next = s[(i + 1) % s.size()];
			if (next == '0') {
				next_live_cnt += 1;
			}
		}
	}

	double retate_live = (double)zero_cnt / s.size();
	double shoot_live = 0;
	if (zero_cnt != 0) {
		shoot_live = (double)next_live_cnt / zero_cnt;
	}
	string result = "EQUAL";
	if (shoot_live > retate_live) {
		result = "SHOOT";
	}
	else if (shoot_live < retate_live) {
		result = "ROTATE";
	}
	cout << result << "\n";

	return 0;
}