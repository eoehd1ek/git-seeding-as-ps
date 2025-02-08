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
	for (int i = 0; i < n; ++i) {
		ll wage, total_work_time, holiday_work_time;
		cin >> wage >> total_work_time >> holiday_work_time;

		ll basic = min(total_work_time - holiday_work_time, 140ll) * wage;
		ll over = max(0ll, total_work_time - 140 - holiday_work_time) * wage * 1.5;
		ll holiday = holiday_work_time * wage * 2;
		ll total_wage = basic + over + holiday;
		string s = to_string(total_wage);
		reverse(s.begin(), s.end());
		string result;
		for (int i = 0; i < s.size(); ++i) {
			if (i % 3 == 0 && i != 0) {
				result += ',';
			}
			result += s[i];
		}
		reverse(result.begin(), result.end());
		cout << result << "\n";
	}

	return 0;
}