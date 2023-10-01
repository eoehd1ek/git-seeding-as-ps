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


	while (true) {
		int n;
		cin >> n;
		if (n == 0) break;

		vector<bool> visited(6000);
		string result = "no conflict";
		for (int i = 0; i < n; ++i) {
			int sh, sm, eh, em;
			char deli;
			cin >> sh >> deli >> sm >> deli >> eh >> deli >> em;
			for (int j = sh * 60 + sm; j < eh * 60 + em; ++j) {
				if (visited[j]) {
					result = "conflict";
					break;
				}
				visited[j] = true;
			}
		}
		cout << result << "\n";
	}

	return 0;
}