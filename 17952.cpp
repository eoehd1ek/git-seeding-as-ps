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
	int result = 0;
	stack<pair<int, int>> st;
	for (int i = 0; i < n; ++i) {
		int type;
		cin >> type;
		if (type == 0) {
			if (st.empty()) continue;
			auto [score, time] = st.top();
			st.pop();
			time -= 1;
			if (time == 0) {
				result += score;
			}
			else {
				st.push({ score, time });
			}
		}
		else {
			int score, time;
			cin >> score >> time;
			time -= 1;
			if (time == 0) {
				result += score;
			}
			else {
				st.push({ score, time });
			}
		}
	}
	cout << result << "\n";

	return 0;
}