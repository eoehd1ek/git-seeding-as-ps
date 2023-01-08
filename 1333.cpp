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


	int n, l, d;
	cin >> n >> l >> d;

	bool is_find = false;
	int result = d;
	int music_running = l;
	for (int i = 1; i < n; i++) {
		while (result < music_running) {
			result += d;
		}
		if (music_running <= result && result < music_running + 5) {
			is_find = true;
			break;
		}

		music_running += (5 + l);
	}
	if (!is_find) {
		while (result < music_running) {
			result += d;
		}
	}
	cout << result << "\n";

	return 0;
}