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


	while (true) {
		int n;
		cin >> n;
		if (n == -1) break;

		pair<int, string> min_value{ INF, "" };
		pair<int, string> max_value{ 0,"" };
		for (int i = 0; i < n; i++) {
			int cube_size = 1;
			for (int j = 0; j < 3; j++) {
				int amount;
				cin >> amount;
				cube_size *= amount;
			}
			string name;
			cin >> name;
			if (cube_size < min_value.first) {
				min_value.first = cube_size;
				min_value.second = name;
			}
			if (cube_size > max_value.first) {
				max_value.first = cube_size;
				max_value.second = name;
			}
		}
		cout << max_value.second << " took clay from " << min_value.second << "." << "\n";
	}

	return 0;
}