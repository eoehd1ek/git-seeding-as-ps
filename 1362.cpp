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


	int tc = 1;
	while (true) {
		int o, w;
		cin >> o >> w;
		if (o == 0 && w == 0) break;

		bool is_die = false;
		while (true) {
			char type;
			int n;
			cin >> type >> n;
			if (type == '#' && n == 0) break;

			if (type == 'E') {
				w -= n;
				if (w <= 0) is_die = true;
			}
			else {
				w += n;
			}
		}

		cout << tc << " ";
		if (is_die) {
			cout << "RIP" << "\n";
		}
		else {
			if ((o * 5) < (w * 10) && (w * 10) < (o * 20)) {
				cout << ":-)" << "\n";
			}
			else {
				cout << ":-(" << "\n";
			}
		}
		tc++;
	}

	return 0;
}