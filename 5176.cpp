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


	int tc;
	cin >> tc;

	while (tc-- > 0) {
		int p, m;
		cin >> p >> m;

		int result = 0;
		vector<bool> visited(m + 1);
		for (int i = 0; i < p; i++) {
			int position;
			cin >> position;

			if (visited[position]) {
				result++;
			}
			else {
				visited[position] = true;
			}
		}
		cout << result << "\n";
	}

	return 0;
}