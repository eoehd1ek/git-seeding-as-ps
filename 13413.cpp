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
		int n;
		cin >> n;
		string a, b;
		cin >> a >> b;

		int goal_black = 0;
		int goal_white = 0;
		for (int i = 0; i < n; ++i) {
			if (a[i] == b[i]) continue;

			if (a[i] == 'B') {
				goal_white += 1;
			}
			else {
				goal_black += 1;
			}
		}

		int result = min(goal_black, goal_white);
		result += abs(goal_black - goal_white);
		cout << result << "\n";
	}

	return 0;
}