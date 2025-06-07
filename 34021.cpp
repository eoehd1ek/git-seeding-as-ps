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


	int tc;
	cin >> tc;
	while (tc-- > 0) {
		int n, m, l;
		cin >> n >> m >> l;

		int low = INF;
		for (int i = 0; i < n; ++i) {
			int x;
			cin >> x;
			if (x == -1)continue;
			low = min(low, x);
		}

		int result_time = max((m - low), l);
		string result = "The scoreboard has been frozen with " + to_string(result_time) + " minutes remaining.";
		if (result_time == 1) {
			result = "The scoreboard has been frozen with 1 minute remaining.";
		}
		cout << result << "\n";
	}

	return 0;
}