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
	int start = h * 60 + m;
	cin >> h >> deli >> m;
	int end = h * 60 + m;

	int n, t;
	cin >> n >> t;
	n += 1;
	bool is_end = false;
	for (int date = 0; ; ++date) {
		int time = start;
		while (time < end) {
			int next_time = time + t;
			if (next_time >= end) break;

			time = next_time;
			n -= 1;
			if (n == 0) {
				cout << date << "\n";
				cout << setw(2) << setfill('0') << time / 60 << ":";
				cout << setw(2) << setfill('0') << time % 60 << "\n";
				is_end = true;
				break;
			}
		}
		if (is_end)break;
	}

	return 0;
}