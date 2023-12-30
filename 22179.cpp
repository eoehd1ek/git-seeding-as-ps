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


	int h, m;
	char deli;
	cin >> h >> deli >> m;
	int time = h * 60 + m;

	int n;
	cin >> n;
	bool is_able = true;
	for (int i = 0; i < n; ++i) {
		cin >> h >> deli >> m;
		int start = h * 60 + m;
		cin >> h >> deli >> m;
		int end = h * 60 + m;
		int need;
		cin >> need;

		int next_time = max(time, start) + need;
		if (next_time > end) {
			is_able = false;
			break;
		}
		time = next_time;
	}

	if (is_able) {
		int result_h = time / 60;
		int result_m = time % 60;
		cout << "Yes\n";
		cout << setw(2) << setfill('0') << result_h << ":";
		cout << setw(2) << setfill('0') << result_m << "\n";
	}
	else {
		cout << "No\n";
	}

	return 0;
}