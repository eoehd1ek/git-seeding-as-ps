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


	int h, m, s;
	cin >> h >> m >> s;

	int time = h * 3600 + m * 60 + s;
	const int DAY = 24 * 3600;

	int q;
	cin >> q;
	while (q-- > 0) {
		int cmd;
		cin >> cmd;
		if (cmd == 1) {
			int second;
			cin >> second;
			second %= DAY;
			time += second;
			time %= DAY;
		}
		else if (cmd == 2) {
			int second;
			cin >> second;
			second %= DAY;
			time -= second;
			time = (time + DAY) % DAY;
		}
		else if (cmd == 3) {
			int result_h = time / 3600;
			int result_m = (time % 3600) / 60;
			int result_s = time % 60;
			cout << result_h << " " << result_m << " " << result_s << "\n";
		}
	}

	return 0;
}